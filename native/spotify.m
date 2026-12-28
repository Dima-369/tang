#import <AppKit/AppKit.h>
#import <Foundation/Foundation.h>
#import <Network/Network.h>
#include "spotify.h"
#include <fcntl.h>
#include <string.h>
#include <unistd.h>

static NSString *const ORIGIN = @"https://xpui.app.spotify.com";
static const int64_t AGAIN_NS = 3 * NSEC_PER_SEC;

static int ends[2] = {-1, -1};
static BOOL has_news, was_clicked;

// A full pipe wakes the window already.
static void wake(void) { if (ends[1] >= 0) (void)!write(ends[1], "x", 1); }

int32_t fx_spotify_listen(void) {
    if (ends[0] >= 0) return ends[0];
    if (pipe(ends) != 0) return -1;
    for (int i = 0; i < 2; i++) {
        fcntl(ends[i], F_SETFL, O_NONBLOCK);
        fcntl(ends[i], F_SETFD, FD_CLOEXEC);
    }
    [NSDistributedNotificationCenter.defaultCenter addObserverForName:@"com.spotify.client.PlaybackStateChanged"
                                                               object:nil
                                                                queue:NSOperationQueue.mainQueue
                                                           usingBlock:^(NSNotification *note) {
                                                               (void)note;
                                                               has_news = YES;
                                                               wake();
                                                           }];
    return ends[0];
}

int32_t fx_spotify_news(void) {
    char room[64];
    while (ends[0] >= 0 && read(ends[0], room, sizeof room) > 0) {}
    int32_t any = has_news;
    has_news = NO;
    return any;
}

// The connection. All of it is only used on this queue.

static dispatch_queue_t queue;
static nw_listener_t listener;
static nw_connection_t wire;
static uint32_t count;
static NSMutableArray<NSData *> *messages;
static BOOL is_open, is_stopped;

static void hear(nw_connection_t from) {
    nw_connection_receive_message(from, ^(dispatch_data_t data, nw_content_context_t context, bool is_complete, nw_error_t error) {
        (void)is_complete;
        if (from != wire) return;
        nw_protocol_metadata_t frame = context ? nw_content_context_copy_protocol_metadata(context, nw_protocol_copy_ws_definition()) : nil;
        if (error || !data || (frame && nw_ws_metadata_get_opcode(frame) == nw_ws_opcode_close)) {
            nw_connection_cancel(from);
            wire = nil;
            is_open = NO;
            wake();
            return;
        }
        if (messages.count < 1000) [messages addObject:[(NSData *)data copy]];
        wake();
        hear(from);
    });
}

static void take_in(nw_connection_t next) {
    nw_connection_set_queue(next, queue);
    nw_connection_set_state_changed_handler(next, ^(nw_connection_state_t state, nw_error_t error) {
        (void)error;
        if (state == nw_connection_state_ready) {
            // Only now it is known to be Spotify. A reloaded one connects again, the newest one counts.
            nw_connection_t old = wire;
            wire = next;
            if (old) nw_connection_cancel(old);
            [messages removeAllObjects];
            count += 1;
            is_open = YES;
            hear(next);
            wake();
        } else if (next == wire && (state == nw_connection_state_failed || state == nw_connection_state_cancelled)) {
            wire = nil;
            is_open = NO;
            wake();
        }
    });
    nw_connection_start(next);
}

static void open_port(uint32_t port) {
    if (is_stopped) return;
    nw_parameters_t how = nw_parameters_create_secure_tcp(NW_PARAMETERS_DISABLE_PROTOCOL, NW_PARAMETERS_DEFAULT_CONFIGURATION);
    nw_protocol_options_t ws = nw_ws_create_options(nw_ws_version_13);
    nw_ws_options_set_auto_reply_ping(ws, true);
    nw_ws_options_set_maximum_message_size(ws, 4 << 20);
    nw_ws_options_set_client_request_handler(ws, queue, ^nw_ws_response_t(nw_ws_request_t request) {
        __block BOOL ok = NO;
        nw_ws_request_enumerate_additional_headers(request, ^bool(const char *name, const char *value) {
            if (strcasecmp(name, "origin") == 0) ok = [@(value) isEqualToString:ORIGIN];
            return true;
        });
        return nw_ws_response_create(ok ? nw_ws_response_status_accept : nw_ws_response_status_reject, NULL);
    });
    nw_protocol_stack_prepend_application_protocol(nw_parameters_copy_default_protocol_stack(how), ws);
    // Nobody but this Mac.
    nw_parameters_set_local_endpoint(how, nw_endpoint_create_host("127.0.0.1", [NSString stringWithFormat:@"%u", port].UTF8String));
    nw_listener_t made = nw_listener_create(how);
    if (!made) return;
    listener = made;
    nw_listener_set_queue(made, queue);
    nw_listener_set_new_connection_handler(made, ^(nw_connection_t next) { take_in(next); });
    nw_listener_set_state_changed_handler(made, ^(nw_listener_state_t state, nw_error_t error) {
        (void)error;
        if (state != nw_listener_state_failed) return;
        // Another tang has the port, or the last one has just ended.
        nw_listener_cancel(made);
        dispatch_after(dispatch_time(DISPATCH_TIME_NOW, AGAIN_NS), queue, ^{ open_port(port); });
    });
    nw_listener_start(made);
}

void fx_spotify_serve(uint32_t port) {
    if (queue) return;
    queue = dispatch_queue_create("tang.spotify", DISPATCH_QUEUE_SERIAL);
    messages = [NSMutableArray new];
    dispatch_async(queue, ^{ open_port(port); });
}

uint32_t fx_spotify_connected(void) {
    if (!queue) return 0;
    __block uint32_t n = 0;
    dispatch_sync(queue, ^{ n = is_open ? count : 0; });
    return n;
}

void fx_spotify_send(const uint8_t *text, uint64_t len) {
    if (!queue) return;
    @autoreleasepool {
        dispatch_data_t copy = dispatch_data_create(text, len, queue, DISPATCH_DATA_DESTRUCTOR_DEFAULT);
        dispatch_async(queue, ^{
            if (!wire) return;
            nw_protocol_metadata_t frame = nw_ws_create_metadata(nw_ws_opcode_text);
            nw_content_context_t context = nw_content_context_create("text");
            nw_content_context_set_metadata_for_protocol(context, frame);
            nw_connection_send(wire, copy, context, true, NW_CONNECTION_SEND_IDEMPOTENT_CONTENT);
        });
    }
}

uint64_t fx_spotify_take(uint8_t *out, uint64_t cap) {
    if (!queue) return 0;
    __block uint64_t len = 0;
    dispatch_sync(queue, ^{
        NSData *first = messages.firstObject;
        len = first.length;
        if (!first || len > cap) return;
        memcpy(out, first.bytes, len);
        [messages removeObjectAtIndex:0];
    });
    return len;
}

void fx_spotify_stop(void) {
    if (!queue) return;
    dispatch_sync(queue, ^{
        is_stopped = YES;
        if (wire) nw_connection_cancel(wire);
        if (listener) nw_listener_cancel(listener);
        wire = nil;
    });
}

// The menu bar.

@interface FxTray : NSObject
@end
@implementation FxTray
- (void)click:(id)sender {
    (void)sender;
    was_clicked = YES;
    [NSApp activateIgnoringOtherApps:YES];
    wake();
}
@end

static NSStatusItem *item;
static FxTray *target;

static NSImage *logo(void) {
    // Three curves: where they start, what bends them, where they end and how wide they are.
    static const double curves[3][7] = {{.25, .37, .5, .27, .76, .43, .085}, {.28, .53, .5, .45, .71, .58, .07}, {.31, .68, .5, .62, .66, .71, .057}};
    return [NSImage imageWithSize:NSMakeSize(18, 18) flipped:YES drawingHandler:^BOOL(NSRect to) {
        double w = to.size.width;
        [[NSColor colorWithSRGBRed:0x1E / 255.0 green:0xD7 / 255.0 blue:0x60 / 255.0 alpha:1] setFill];
        [[NSBezierPath bezierPathWithOvalInRect:to] fill];
        [NSColor.blackColor setStroke];
        for (int i = 0; i < 3; i++) {
            const double *c = curves[i];
            NSBezierPath *line = [NSBezierPath bezierPath];
            NSPoint bend = NSMakePoint(c[2] * w, c[3] * w);
            [line moveToPoint:NSMakePoint(c[0] * w, c[1] * w)];
            [line curveToPoint:NSMakePoint(c[4] * w, c[5] * w) controlPoint:bend];
            line.lineWidth = c[6] * w;
            line.lineCapStyle = NSLineCapStyleRound;
            [line stroke];
        }
        return YES;
    }];
}

void fx_spotify_tray(const uint8_t *tip, uint64_t len) {
    @autoreleasepool {
        if (len == 0) {
            if (item) [NSStatusBar.systemStatusBar removeStatusItem:item];
            item = nil;
            return;
        }
        if (!item) {
            target = target ?: [FxTray new];
            item = [NSStatusBar.systemStatusBar statusItemWithLength:NSSquareStatusItemLength];
            item.button.image = logo();
            item.button.target = target;
            item.button.action = @selector(click:);
        }
        item.button.toolTip = [[NSString alloc] initWithBytes:tip length:len encoding:NSUTF8StringEncoding];
    }
}

int32_t fx_spotify_clicked(void) {
    int32_t any = was_clicked;
    was_clicked = NO;
    return any;
}
