#include <signal.h>
#import <AppKit/AppKit.h>
#import <objc/runtime.h>
#import <ImageIO/ImageIO.h>
#import <QuickLookThumbnailing/QuickLookThumbnailing.h>
#include "mac.h"
#include <copyfile.h>
#include <errno.h>
#include <pwd.h>
#include <sandbox.h>
#include <fcntl.h>
#include <stdatomic.h>
#include <sys/stat.h>
#include <unistd.h>
#include "sound.h"
#include "sound_cover.h"

static NSURL *url_of(const uint8_t *path, uint64_t len) {
    NSString *s = [[NSString alloc] initWithBytes:path length:len encoding:NSUTF8StringEncoding];
    return s.length ? [NSURL fileURLWithPath:s] : nil;
}

static CGImageRef copy_with_image_io(NSURL *url, uint32_t edge, uint32_t *full_w, uint32_t *full_h) {
    NSData *cover = fx_is_sound(url) ? fx_cover(url) ?: NSData.data : nil;
    CGImageSourceRef source = cover ? CGImageSourceCreateWithData((__bridge CFDataRef)cover, NULL)
                                    : CGImageSourceCreateWithURL((__bridge CFURLRef)url, NULL);
    if (!source) return NULL;
    NSString *type = (__bridge NSString *)CGImageSourceGetType(source);
    // ImageIO opens PDFs too, but QuickLook draws them on white.
    CGImageRef image = NULL;
    if (type && ![type isEqualToString:@"com.adobe.pdf"]) {
        NSDictionary *how = @{
            (id)kCGImageSourceCreateThumbnailFromImageAlways: @YES,
            (id)kCGImageSourceCreateThumbnailWithTransform: @YES,
            (id)kCGImageSourceThumbnailMaxPixelSize: @(edge),
        };
        image = CGImageSourceCreateThumbnailAtIndex(source, 0, (__bridge CFDictionaryRef)how);
        NSDictionary *facts = CFBridgingRelease(CGImageSourceCopyPropertiesAtIndex(source, 0, NULL));
        BOOL swaps = [facts[(id)kCGImagePropertyOrientation] intValue] >= 5;
        uint32_t w = [facts[(id)kCGImagePropertyPixelWidth] unsignedIntValue];
        uint32_t h = [facts[(id)kCGImagePropertyPixelHeight] unsignedIntValue];
        *full_w = swaps ? h : w;
        *full_h = swaps ? w : h;
    }
    CFRelease(source);
    return image;
}

static CGImageRef copy_with_quick_look(NSURL *url, uint32_t edge) {
    QLThumbnailGenerationRequest *ask =
        [[QLThumbnailGenerationRequest alloc] initWithFileAtURL:url
                                                           size:CGSizeMake(edge, edge)
                                                          scale:1
                                            representationTypes:QLThumbnailGenerationRequestRepresentationTypeThumbnail];
    dispatch_semaphore_t done = dispatch_semaphore_create(0);
    __block CGImageRef image = NULL;
    // Who comes second cleans up: a late answer belongs to nobody.
    __block atomic_bool is_over = false;
    [QLThumbnailGenerator.sharedGenerator
        generateBestRepresentationForRequest:ask
                           completionHandler:^(QLThumbnailRepresentation *made, NSError *error) {
                               (void)error;
                               CGImageRef copy = made.CGImage ? CGImageRetain(made.CGImage) : NULL;
                               image = copy;
                               if (atomic_exchange(&is_over, true)) CGImageRelease(copy);
                               dispatch_semaphore_signal(done);
                           }];
    dispatch_semaphore_wait(done, dispatch_time(DISPATCH_TIME_NOW, 10 * NSEC_PER_SEC));
    if (!atomic_exchange(&is_over, true)) {
        [QLThumbnailGenerator.sharedGenerator cancelRequest:ask];
        return NULL;
    }
    return image;
}

uint64_t fx_svg(const uint8_t *text, uint64_t len, uint32_t w, uint32_t h) {
    @autoreleasepool {
        NSImage *drawing = [[NSImage alloc] initWithData:[NSData dataWithBytes:text length:len]];
        if (!drawing) return 0;
        CGColorSpaceRef srgb = CGColorSpaceCreateWithName(kCGColorSpaceSRGB);
        CGContextRef to = CGBitmapContextCreate(NULL, w, h, 8, w * 4, srgb,
                                                (CGBitmapInfo)kCGImageAlphaPremultipliedLast | kCGBitmapByteOrder32Big);
        CGColorSpaceRelease(srgb);
        if (!to) return 0;
        [NSGraphicsContext saveGraphicsState];
        NSGraphicsContext.currentContext = [NSGraphicsContext graphicsContextWithCGContext:to flipped:NO];
        [drawing drawInRect:NSMakeRect(0, 0, w, h)];
        [NSGraphicsContext restoreGraphicsState];
        CGImageRef image = CGBitmapContextCreateImage(to);
        CGContextRelease(to);
        return (uint64_t)(uintptr_t)image;
    }
}

// The flags of the countries, one below the other in the order of `RULES`, 80x60 each. From github.com/gotocva/flags, public domain:
// magick montage ES.png … -background none -tile 1x -geometry 80x60+0+0 flags.png
static const uint8_t flags[] = {
#embed "flags.png"
};

static uint64_t png_image(const uint8_t *data, size_t len, uint32_t *w, uint32_t *h) {
    CGDataProviderRef from = CGDataProviderCreateWithData(NULL, data, len, NULL);
    CGImageRef image = CGImageCreateWithPNGDataProvider(from, NULL, true, kCGRenderingIntentDefault);
    CGDataProviderRelease(from);
    if (!image) return 0;
    *w = (uint32_t)CGImageGetWidth(image), *h = (uint32_t)CGImageGetHeight(image);
    return (uint64_t)(uintptr_t)image;
}

uint64_t fx_flags(uint32_t *w, uint32_t *h) { return png_image(flags, sizeof flags, w, h); }

// The logo of Maia, from github.com/CSSLab/maia-platform-frontend (GPL-3.0).
static const uint8_t maia[] = {
#embed "maia.png"
};

uint64_t fx_maia(uint32_t *w, uint32_t *h) { return png_image(maia, sizeof maia, w, h); }

uint64_t fx_picture(const uint8_t *path, uint64_t len, uint32_t edge, uint32_t *w, uint32_t *h, uint32_t *full_w,
                    uint32_t *full_h) {
    @autoreleasepool {
        NSURL *url = url_of(path, len);
        if (!url || edge == 0) return 0;
        if ([url.pathExtension.lowercaseString isEqualToString:@"app"]) {
            NSImage *icon = [NSWorkspace.sharedWorkspace iconForFile:url.URLByResolvingSymlinksInPath.path];
            CGFloat size = MIN(edge, 64);
            NSRect rect = NSMakeRect(0, 0, size, size);
            CGImageRef image = [icon CGImageForProposedRect:&rect context:nil hints:nil];
            if (!image) return 0;
            *w = *full_w = (uint32_t)CGImageGetWidth(image);
            *h = *full_h = (uint32_t)CGImageGetHeight(image);
            return (uint64_t)(uintptr_t)CGImageRetain(image);
        }
        CGImageRef image = copy_with_image_io(url, edge, full_w, full_h);
        // A sound without a cover gets no icon of QuickLook.
        if (!image && fx_is_sound(url)) return 0;
        BOOL is_drawn = !image;
        if (!image) image = copy_with_quick_look(url, MIN(edge, DRAWN_EDGE));
        if (!image) return 0;
        *w = (uint32_t)CGImageGetWidth(image);
        *h = (uint32_t)CGImageGetHeight(image);
        if (is_drawn || *full_w == 0 || *full_h == 0) {
            double by = is_drawn ? (double)DRAWN_EDGE / MAX(*w, *h) : 1;
            *full_w = (uint32_t)(*w * by);
            *full_h = (uint32_t)(*h * by);
        }
        return (uint64_t)(uintptr_t)image;
    }
}

int32_t fx_picture_take(uint64_t picture, uint8_t *out, uint64_t cap) {
    CGImageRef image = (CGImageRef)(uintptr_t)picture;
    if (!image) return 0;
    size_t w = CGImageGetWidth(image), h = CGImageGetHeight(image);
    int32_t ok = 0;
    if (cap >= (uint64_t)w * h * 4) {
        memset(out, 0, w * h * 4);
        CGColorSpaceRef srgb = CGColorSpaceCreateWithName(kCGColorSpaceSRGB);
        CGContextRef to = CGBitmapContextCreate(out, w, h, 8, w * 4, srgb,
                                                (CGBitmapInfo)kCGImageAlphaPremultipliedLast | kCGBitmapByteOrder32Big);
        if (to) {
            CGContextDrawImage(to, CGRectMake(0, 0, w, h), image);
            CGContextRelease(to);
            // The window wants the color without the alpha multiplied in.
            for (size_t i = 0; i < w * h * 4; i += 4) {
                uint32_t a = out[i + 3];
                if (a == 0 || a == 255) continue;
                for (int c = 0; c < 3; c++) out[i + c] = (uint8_t)MIN(255u, (out[i + c] * 255u + a / 2) / a);
            }
            ok = 1;
        }
        CGColorSpaceRelease(srgb);
    }
    CGImageRelease(image);
    return ok;
}

// By the sandbox of macOS, so nothing in this process gets around it. The home of the user is never open, also not when a
// test was started with it.
int32_t fx_lock_in(const uint8_t *home, uint64_t len) {
    @autoreleasepool {
        char at[PATH_MAX], real[PATH_MAX];
        NSString *path = [[NSString alloc] initWithBytes:home length:len encoding:NSUTF8StringEncoding];
        struct passwd *user = getpwuid(getuid());
        if (!path || !user || !realpath(path.fileSystemRepresentation, at) || !realpath(user->pw_dir, real)) return 0;
        NSString *open = @"";
        if (strcmp(at, real) != 0 && strcmp(at, "/") != 0 && !strpbrk(at, "\"\\")) open = [NSString stringWithFormat:@"(subpath \"%s\")", at];
        NSString *rules = [NSString stringWithFormat:@"(version 1)(allow default)(deny file-write*)(allow file-write* "
                                                      "(subpath \"/private/tmp\")(subpath \"/private/var/folders\")(subpath \"/private/var/tmp\")(subpath \"/dev\")%@)", open];
        char *why = NULL;
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
        int failed = sandbox_init(rules.UTF8String, 0, &why);
        if (why) { fprintf(stderr, "tang: %s\n", why); sandbox_free_error(why); }
#pragma clang diagnostic pop
        return failed == 0;
    }
}

int32_t fx_trash(const uint8_t *path, uint64_t len) {
    @autoreleasepool {
        NSURL *url = url_of(path, len);
        return url && [NSFileManager.defaultManager trashItemAtURL:url resultingItemURL:nil error:nil];
    }
}

int32_t fx_open(const uint8_t *path, uint64_t len) {
    @autoreleasepool {
        NSURL *url = url_of(path, len);
        NSString *text = [[NSString alloc] initWithBytes:path length:len encoding:NSUTF8StringEncoding];
        if ([text hasPrefix:@"http://"] || [text hasPrefix:@"https://"]) url = [NSURL URLWithString:text];
        return url && [NSWorkspace.sharedWorkspace openURL:url];
    }
}

int32_t fx_reveal(const uint8_t *path, uint64_t len) {
    @autoreleasepool {
        NSURL *url = url_of(path, len);
        if (!url) return 0;
        [NSWorkspace.sharedWorkspace activateFileViewerSelectingURLs:@[ url ]];
        return 1;
    }
}

static dispatch_queue_t transfers(void) {
    static dispatch_queue_t queue;
    static dispatch_once_t once;
    dispatch_once(&once, ^{ queue = dispatch_queue_create("tang.transfer", DISPATCH_QUEUE_SERIAL); });
    return queue;
}
// One batch is what someone copied or moved at once. A place is free again when nothing of it is left.
enum { BATCHES = 64 };
typedef struct { _Atomic uint64_t left, failed; _Atomic uint64_t size, done, now; _Atomic int stop, has_directory; } Batch;
static Batch batches[BATCHES];

// Asked while the bytes of a file are copied.
static int may_go_on(int what, int stage, copyfile_state_t state, const char *from, const char *to, void *batch) {
    (void)from; (void)to;
    off_t copied = 0;
    if (what == COPYFILE_COPY_DATA && stage == COPYFILE_PROGRESS && copyfile_state_get(state, COPYFILE_STATE_COPIED, &copied) == 0) ((Batch *)batch)->now = (uint64_t)copied;
    return ((Batch *)batch)->stop ? COPYFILE_QUIT : COPYFILE_CONTINUE;
}

static BOOL is_directory(NSString *path) {
    struct stat st;
    return lstat(path.fileSystemRepresentation, &st) == 0 && S_ISDIR(st.st_mode);
}
static BOOL is_there(NSString *path) {
    struct stat st;
    return lstat(path.fileSystemRepresentation, &st) == 0;
}
static BOOL is_same_file(NSString *a, NSString *b) {
    struct stat x, y;
    return lstat(a.fileSystemRepresentation, &x) == 0 && lstat(b.fileSystemRepresentation, &y) == 0 && x.st_dev == y.st_dev && x.st_ino == y.st_ino;
}
static BOOL to_trash(NSString *path) {
    return [NSFileManager.defaultManager trashItemAtURL:[NSURL fileURLWithPath:path] resultingItemURL:nil error:nil];
}

static BOOL transfer_one(NSString *from, NSString *to, BOOL is_move, Batch *batch) {
    NSFileManager *files = NSFileManager.defaultManager;
    if (batch->stop || !is_there(from)) return NO;
    // Only another case of the name.
    if (is_same_file(from, to)) return is_move && ![from isEqualToString:to] && rename(from.fileSystemRepresentation, to.fileSystemRepresentation) == 0;
    if (is_directory(from) && [to hasPrefix:[from stringByAppendingString:@"/"]]) return NO;
    [files createDirectoryAtPath:to.stringByDeletingLastPathComponent withIntermediateDirectories:YES attributes:nil error:nil];
    if (is_there(to)) {
        if (is_directory(from) && is_directory(to)) {
            BOOL all = YES;
            for (NSString *name in [files contentsOfDirectoryAtPath:from error:nil])
                all = transfer_one([from stringByAppendingPathComponent:name], [to stringByAppendingPathComponent:name], is_move, batch) && all;
            // Empty now. rmdir never takes away what could not be moved.
            if (is_move && all) rmdir(from.fileSystemRepresentation);
            return all;
        }
        if (!to_trash(to)) return NO;
    }
    if (is_move && rename(from.fileSystemRepresentation, to.fileSystemRepresentation) == 0) return YES;
    if (is_move && errno != EXDEV) return NO;
    // On APFS a clone, which takes no time and no space.
    copyfile_state_t state = copyfile_state_alloc();
    copyfile_state_set(state, COPYFILE_STATE_STATUS_CB, (const void *)may_go_on);
    copyfile_state_set(state, COPYFILE_STATE_STATUS_CTX, batch);
    int failed = copyfile(from.fileSystemRepresentation, to.fileSystemRepresentation, state, COPYFILE_ALL | COPYFILE_RECURSIVE | COPYFILE_NOFOLLOW | COPYFILE_CLONE);
    BOOL was_stopped = failed && errno == ECANCELED;
    copyfile_state_free(state);
    // Nothing was at `to` before, so the half of a copy there is ours.
    if (was_stopped) [files removeItemAtPath:to error:nil];
    if (failed) return NO;
    return !is_move || [files removeItemAtPath:from error:nil];
}

void fx_transfer(const uint8_t *from, uint64_t from_len, const uint8_t *to, uint64_t to_len, int32_t is_move, uint64_t number) {
    Batch *batch = &batches[number % BATCHES];
    if (!batch->left) { batch->failed = 0; batch->stop = 0; batch->size = 0; batch->done = 0; batch->now = 0; batch->has_directory = 0; }
    NSString *a = [[NSString alloc] initWithBytes:from length:from_len encoding:NSUTF8StringEncoding];
    NSString *b = [[NSString alloc] initWithBytes:to length:to_len encoding:NSUTF8StringEncoding];
    struct stat st;
    uint64_t size = 0;
    if (a && lstat(a.fileSystemRepresentation, &st) == 0) {
        if (S_ISDIR(st.st_mode)) batch->has_directory = 1; else size = (uint64_t)st.st_size;
    }
    batch->size += size;
    batch->left++;
    dispatch_async(transfers(), ^{
        @autoreleasepool {
            if (!a || !b || !transfer_one(a, b, is_move != 0, batch)) batch->failed++;
        }
        batch->now = 0;
        batch->done += size;
        batch->left--;
    });
}

uint64_t fx_transfer_left(uint64_t number, uint64_t *failed) {
    uint64_t left = batches[number % BATCHES].left;
    *failed = batches[number % BATCHES].failed;
    return left;
}

uint64_t fx_transfer_bytes(uint64_t number, uint64_t *all) {
    Batch *batch = &batches[number % BATCHES];
    *all = batch->has_directory ? 0 : batch->size;
    uint64_t done = batch->done + batch->now;
    return done < *all ? done : *all;
}

void fx_transfer_stop(uint64_t number) { batches[number % BATCHES].stop = 1; }

int32_t fx_write_private(const uint8_t *path, uint64_t len, const uint8_t *data, uint64_t data_len) {
    @autoreleasepool {
        NSString *to = [[NSString alloc] initWithBytes:path length:len encoding:NSUTF8StringEncoding];
        if (!to) return 0;
        [NSFileManager.defaultManager createDirectoryAtPath:to.stringByDeletingLastPathComponent
                                withIntermediateDirectories:YES
                                                 attributes:@{NSFilePosixPermissions : @0700}
                                                      error:nil];
        NSString *next = [to stringByAppendingFormat:@".%d.new", getpid()];
        int fd = open(next.fileSystemRepresentation, O_WRONLY | O_CREAT | O_TRUNC, 0600);
        if (fd < 0) return 0;
        uint64_t at = 0;
        while (at < data_len) {
            ssize_t n = write(fd, data + at, data_len - at);
            if (n <= 0) break;
            at += (uint64_t)n;
        }
        BOOL ok = at == data_len && fsync(fd) == 0;
        close(fd);
        if (ok && rename(next.fileSystemRepresentation, to.fileSystemRepresentation) == 0) return 1;
        unlink(next.fileSystemRepresentation);
        return 0;
    }
}

uint64_t fx_secret(const uint8_t *name, uint64_t len, uint8_t *out, uint64_t cap) {
    @autoreleasepool {
        NSString *key = [[NSString alloc] initWithBytes:name length:len encoding:NSUTF8StringEncoding];
        if (!key.length) return 0;
        NSTask *task = [NSTask new];
        task.executableURL = [NSURL fileURLWithPath:@"/usr/bin/security"];
        task.arguments = @[ @"find-generic-password", @"-s", key, @"-w" ];
        NSPipe *pipe = [NSPipe pipe];
        task.standardOutput = pipe;
        task.standardError = NSFileHandle.fileHandleWithNullDevice;
        if (![task launchAndReturnError:nil]) return 0;
        NSData *data = [pipe.fileHandleForReading readDataToEndOfFile];
        [task waitUntilExit];
        uint64_t n = data.length;
        const uint8_t *bytes = data.bytes;
        while (n > 0 && bytes[n - 1] == '\n') n--;
        if (task.terminationStatus != 0 || n > cap) return 0;
        memcpy(out, bytes, n);
        return n;
    }
}

static __weak NSWindow *borderless;

// Made of icon.svg: rsvg-convert -w 512 native/icon.svg -o native/icon.png
static const uint8_t icon[] = {
#embed "icon.png"
};

// A window without a frame gets no keys unless it says so. The class of the window can not be changed, AppKit observes it.
static void allow_keys(SEL name) {
    Method method = class_getInstanceMethod(NSWindow.class, name);
    BOOL (*before)(id, SEL) = (BOOL(*)(id, SEL))method_getImplementation(method);
    method_setImplementation(method, imp_implementationWithBlock(^BOOL(NSWindow *window) {
        return window == borderless || before(window, name);
    }));
}

int32_t fx_is_in_front(void) { return NSApp.isActive; }

static BOOL has_window(pid_t pid) {
    NSArray *windows = CFBridgingRelease(CGWindowListCopyWindowInfo(kCGWindowListOptionOnScreenOnly, kCGNullWindowID));
    for (NSDictionary *window in windows) {
        if ([window[(id)kCGWindowOwnerPID] intValue] == pid && [window[(id)kCGWindowLayer] intValue] == 0) return YES;
    }
    return NO;
}

// Hand over the focus from tang itself. A background script cannot do this.
static BOOL activate_phone(pid_t pid) {
    NSRunningApplication *phone = [NSRunningApplication runningApplicationWithProcessIdentifier:pid];
    if (!phone || phone.terminated) return NO;
    if (@available(macOS 14.0, *)) {
        [NSApp yieldActivationToApplication:phone];
        return [phone activateFromApplication:NSRunningApplication.currentApplication options:0];
    }
    return [phone activateWithOptions:0];
}

// scrcpy connects to the phone before it opens a window.
static void wait_for_phone(pid_t pid, int attempts) {
    if (!attempts || !NSApp.isActive) return;
    dispatch_async(dispatch_get_global_queue(QOS_CLASS_USER_INITIATED, 0), ^{
        if (kill(pid, 0) != 0) return;
        BOOL shown = has_window(pid);
        dispatch_async(dispatch_get_main_queue(), ^{
            if (!NSApp.isActive || (shown && activate_phone(pid))) return;
            dispatch_after(dispatch_time(DISPATCH_TIME_NOW, 200 * NSEC_PER_MSEC), dispatch_get_main_queue(), ^{
                wait_for_phone(pid, attempts - 1);
            });
        });
    });
}

void fx_focus_phone(int32_t pid) {
    if (borderless && pid > 0) wait_for_phone(pid, 50);
}

void fx_place_window(int32_t is_half) {
    @autoreleasepool {
        if (!borderless) {
            for (NSWindow *window in NSApp.windows) if (window.styleMask & NSWindowStyleMaskTitled) { borderless = window; break; }
            if (!borderless) return;
            allow_keys(@selector(canBecomeKeyWindow));
            allow_keys(@selector(canBecomeMainWindow));
            NSResponder *had_keys = borderless.firstResponder;
            borderless.styleMask = NSWindowStyleMaskBorderless | NSWindowStyleMaskMiniaturizable;
            borderless.hasShadow = NO;
            [borderless makeFirstResponder:had_keys];
            if (borderless.visible) [borderless makeKeyAndOrderFront:nil];
            // The program has no bundle which could have it.
            NSApp.applicationIconImage = [[NSImage alloc] initWithData:[NSData dataWithBytesNoCopy:(void *)icon length:sizeof icon freeWhenDone:NO]];
            // Edit, View and Window: the app has its own keys for all of it.
            NSApp.windowsMenu = nil;
            while (NSApp.mainMenu.numberOfItems > 1) [NSApp.mainMenu removeItemAtIndex:1];
        }
        NSRect at = (borderless.screen ?: NSScreen.mainScreen).visibleFrame;
        if (is_half) at.size.width = floor(at.size.width / 2);
        [borderless setFrame:at display:YES];
    }
}

// Space H R: the new code is compiled beside the running program.
static NSTask *builder;

int32_t fx_build(const uint8_t *root, uint64_t root_len, const uint8_t *log, uint64_t log_len) {
    @autoreleasepool {
        if (builder) return 0;
        NSString *dir = [[NSString alloc] initWithBytes:root length:root_len encoding:NSUTF8StringEncoding];
        NSString *to = [[NSString alloc] initWithBytes:log length:log_len encoding:NSUTF8StringEncoding];
        if (!dir || !to || ![NSFileManager.defaultManager createFileAtPath:to contents:nil attributes:@{NSFilePosixPermissions : @0600}]) return 0;
        NSFileHandle *out = [NSFileHandle fileHandleForWritingAtPath:to];
        NSTask *task = [NSTask new];
        task.executableURL = [NSURL fileURLWithPath:[dir stringByAppendingPathComponent:@"tools/build.sh"]];
        task.currentDirectoryURL = [NSURL fileURLWithPath:dir];
        task.standardInput = NSFileHandle.fileHandleWithNullDevice;
        task.standardOutput = out;
        task.standardError = out;
        if (![task launchAndReturnError:nil]) return 0;
        builder = task;
        return 1;
    }
}

int32_t fx_build_end(void) {
    if (!builder) return -2;
    if (builder.isRunning) return -1;
    int32_t code = builder.terminationStatus;
    builder = nil;
    return code;
}

// NSTask gives it a group of its own, so the compiler which it has started ends too.
void fx_build_stop(void) {
    if (!builder.isRunning) return;
    pid_t pid = builder.processIdentifier;
    if (getpgid(pid) == pid) killpg(pid, SIGTERM);
    else [builder terminate];
}

static volatile sig_atomic_t was_asked;
static void ask_to_end(int number) { (void)number; was_asked = 1; }
void fx_note_signals(void) {
    signal(SIGTERM, ask_to_end);
    signal(SIGINT, ask_to_end);
    signal(SIGHUP, ask_to_end);
}
int32_t fx_asked_to_end(void) { return was_asked; }

// Not with curl, whose arguments every program can read.
uint64_t fx_translate(const uint8_t *key, uint64_t key_len, const uint8_t *body, uint64_t body_len, uint32_t *status, uint8_t *out, uint64_t cap) {
    @autoreleasepool {
        *status = 0;
        const char *other = getenv("TANG_DEEPL_URL");
        NSURL *url = [NSURL URLWithString:other ? @(other) : @"https://api-free.deepl.com/v2/translate"];
        NSString *secret = [[NSString alloc] initWithBytes:key length:key_len encoding:NSUTF8StringEncoding];
        NSMutableURLRequest *ask = [NSMutableURLRequest requestWithURL:url cachePolicy:NSURLRequestReloadIgnoringLocalCacheData timeoutInterval:15];
        ask.HTTPMethod = @"POST";
        ask.HTTPBody = [NSData dataWithBytes:body length:body_len];
        [ask setValue:[@"DeepL-Auth-Key " stringByAppendingString:secret ?: @""] forHTTPHeaderField:@"Authorization"];
        [ask setValue:@"application/x-www-form-urlencoded" forHTTPHeaderField:@"Content-Type"];
        __block NSData *got = nil;
        __block NSInteger code = 0;
        dispatch_semaphore_t done = dispatch_semaphore_create(0);
        [[NSURLSession.sharedSession dataTaskWithRequest:ask completionHandler:^(NSData *data, NSURLResponse *answer, NSError *error) {
            if (!error) {
                got = data;
                code = ((NSHTTPURLResponse *)answer).statusCode;
            }
            dispatch_semaphore_signal(done);
        }] resume];
        dispatch_semaphore_wait(done, DISPATCH_TIME_FOREVER);
        *status = (uint32_t)code;
        uint64_t n = got.length < cap ? got.length : cap;
        if (n) memcpy(out, got.bytes, n);
        return n;
    }
}
