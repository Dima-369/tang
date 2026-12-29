#import <AppKit/AppKit.h>
#include "drag.h"

#define SIDE 220.0
#define MOST_NAMES 5
// So long it stays after a drop, for a second one.
#define STAYS 1.8

static NSMutableArray<NSURL *> *waiting;
static NSPanel *panel;

@interface TangDrag : NSView <NSDraggingSource>
@property(copy) NSArray<NSURL *> *files;
@property BOOL isLight;
@end

@implementation TangDrag {
    NSPoint _down;
    BOOL _drags, _onClose;
    NSTimer *_timer;
    NSDate *_ends;
}

- (BOOL)isFlipped { return YES; }
- (BOOL)acceptsFirstMouse:(NSEvent *)event { return YES; }
- (BOOL)mouseDownCanMoveWindow { return NO; }
- (NSRect)closer { return NSMakeRect(SIDE - 30, 6, 24, 24); }

- (void)write:(NSString *)text in:(NSRect)at size:(CGFloat)size weight:(NSFontWeight)weight color:(NSColor *)color lines:(BOOL)lines {
    NSMutableParagraphStyle *style = [NSMutableParagraphStyle new];
    style.alignment = NSTextAlignmentCenter;
    style.lineBreakMode = lines ? NSLineBreakByCharWrapping : NSLineBreakByTruncatingMiddle;
    NSDictionary *how = @{NSFontAttributeName : [NSFont monospacedDigitSystemFontOfSize:size weight:weight], NSForegroundColorAttributeName : color, NSParagraphStyleAttributeName : style};
    [text drawWithRect:at options:NSStringDrawingUsesLineFragmentOrigin | NSStringDrawingTruncatesLastVisibleLine attributes:how context:nil];
}

- (void)drawRect:(NSRect)dirty {
    NSColor *ink = self.isLight ? [NSColor colorWithSRGBRed:0.09 green:0.09 blue:0.11 alpha:1] : [NSColor colorWithSRGBRed:0.93 green:0.93 blue:0.95 alpha:1];
    NSColor *weak = self.isLight ? [NSColor colorWithSRGBRed:0.32 green:0.32 blue:0.36 alpha:1] : [NSColor colorWithSRGBRed:0.72 green:0.72 blue:0.76 alpha:1];
    NSBezierPath *shape = [NSBezierPath bezierPathWithRoundedRect:NSInsetRect(self.bounds, 0.5, 0.5) xRadius:12 yRadius:12];
    [(self.isLight ? NSColor.whiteColor : [NSColor colorWithSRGBRed:0.15 green:0.15 blue:0.16 alpha:1]) setFill];
    [shape fill];
    [(self.isLight ? [NSColor colorWithSRGBRed:0.6 green:0.62 blue:0.67 alpha:1] : [NSColor colorWithSRGBRed:0.36 green:0.36 blue:0.4 alpha:1]) setStroke];
    [shape stroke];
    NSUInteger n = self.files.count;
    CGFloat w = SIDE - 24;
    [self write:n == 1 ? @"Drag & Drop" : [NSString stringWithFormat:@"Drag %lu files", n] in:NSMakeRect(28, 12, SIDE - 56, 18) size:13 weight:NSFontWeightSemibold color:ink lines:NO];
    [self write:@"✕" in:NSMakeRect(SIDE - 30, 11, 24, 18) size:12 weight:NSFontWeightRegular color:weak lines:NO];
    CGFloat side = n == 1 ? 80 : 48;
    NSImage *icon = [NSWorkspace.sharedWorkspace iconForFile:self.files[0].path];
    [icon drawInRect:NSMakeRect((SIDE - side) / 2, 40, side, side) fromRect:NSZeroRect operation:NSCompositingOperationSourceOver fraction:1 respectFlipped:YES hints:nil];
    CGFloat y = 40 + side + 8;
    if (n == 1) [self write:self.files[0].lastPathComponent in:NSMakeRect(12, y, w, 48) size:12 weight:NSFontWeightRegular color:ink lines:YES];
    else {
        // The last row says how many are not named.
        NSUInteger shown = n > MOST_NAMES ? MOST_NAMES - 1 : n;
        for (NSUInteger i = 0; i < shown; i++, y += 17) [self write:self.files[i].lastPathComponent in:NSMakeRect(12, y, w, 16) size:12 weight:NSFontWeightRegular color:ink lines:NO];
        if (shown < n) [self write:[NSString stringWithFormat:@"+%lu more", n - shown] in:NSMakeRect(12, y, w, 16) size:12 weight:NSFontWeightRegular color:weak lines:NO];
    }
    NSString *foot = _ends ? [NSString stringWithFormat:@"Closing in %.1f s", MAX(_ends.timeIntervalSinceNow, 0)] : n == 1 ? @"Drag it into another app" : @"Drag them into another app";
    [self write:foot in:NSMakeRect(12, SIDE - 24, w, 16) size:11 weight:NSFontWeightRegular color:weak lines:NO];
}

- (void)stay {
    [_timer invalidate];
    _timer = nil;
    _ends = nil;
    self.needsDisplay = YES;
}

- (void)mouseDown:(NSEvent *)event {
    _down = [self convertPoint:event.locationInWindow fromView:nil];
    _onClose = NSPointInRect(_down, self.closer);
    _drags = NO;
}

- (void)mouseUp:(NSEvent *)event {
    if (_onClose && NSPointInRect([self convertPoint:event.locationInWindow fromView:nil], self.closer)) fx_drag_close();
}

- (NSArray<NSDraggingItem *> *)itemsAt:(NSPoint)at {
    NSMutableArray *items = [NSMutableArray new];
    [self.files enumerateObjectsUsingBlock:^(NSURL *file, NSUInteger i, BOOL *stop) {
        NSDraggingItem *item = [[NSDraggingItem alloc] initWithPasteboardWriter:file];
        CGFloat off = MIN(i, 4) * 4.0;
        [item setDraggingFrame:NSMakeRect(at.x - 24 + off, at.y - 24 + off, 48, 48) contents:[NSWorkspace.sharedWorkspace iconForFile:file.path]];
        [items addObject:item];
    }];
    return items;
}

- (void)mouseDragged:(NSEvent *)event {
    NSPoint at = [self convertPoint:event.locationInWindow fromView:nil];
    if (_drags || _onClose || hypot(at.x - _down.x, at.y - _down.y) < 3) return;
    _drags = YES;
    [self stay];
    [self beginDraggingSessionWithItems:[self itemsAt:at] event:event source:self];
}

// The other app chooses, the Finder moves on the same disk and copies to another one.
- (NSDragOperation)draggingSession:(NSDraggingSession *)session sourceOperationMaskForDraggingContext:(NSDraggingContext)context {
    return context == NSDraggingContextOutsideApplication ? NSDragOperationCopy | NSDragOperationMove | NSDragOperationLink | NSDragOperationGeneric : NSDragOperationNone;
}

- (void)draggingSession:(NSDraggingSession *)session endedAtPoint:(NSPoint)point operation:(NSDragOperation)operation {
    _drags = NO;
    // Dropped where nobody takes it: it stays for the next try.
    if (operation == NSDragOperationNone) return;
    _ends = [NSDate dateWithTimeIntervalSinceNow:STAYS];
    __weak TangDrag *me = self;
    _timer = [NSTimer scheduledTimerWithTimeInterval:0.1 repeats:YES block:^(NSTimer *timer) {
        TangDrag *view = me;
        if (!view || !view->_ends) { [timer invalidate]; return; }
        view.needsDisplay = YES;
        if (view->_ends.timeIntervalSinceNow <= 0) { [timer invalidate]; fx_drag_close(); }
    }];
}
@end

void fx_drag_add(const uint8_t *path, uint64_t len) {
    @autoreleasepool {
        NSString *text = [[NSString alloc] initWithBytes:path length:len encoding:NSUTF8StringEncoding];
        if (!text.length) return;
        if (!waiting) waiting = [NSMutableArray new];
        [waiting addObject:[NSURL fileURLWithPath:text]];
    }
}

int32_t fx_drag_open(int32_t is_light) {
    @autoreleasepool {
        NSArray *files = [waiting copy];
        waiting = nil;
        NSWindow *below = nil;
        for (NSWindow *window in NSApp.windows) if (window.visible && window != panel) { below = window; break; }
        if (!files.count || !below) return 0;
        fx_drag_close();
        // It takes no keys and brings nothing to the front, so the other app stays where it is.
        NSPanel *next = [[NSPanel alloc] initWithContentRect:NSMakeRect(0, 0, SIDE, SIDE) styleMask:NSWindowStyleMaskBorderless | NSWindowStyleMaskNonactivatingPanel backing:NSBackingStoreBuffered defer:NO];
        next.releasedWhenClosed = NO;
        next.level = NSFloatingWindowLevel;
        next.hidesOnDeactivate = NO;
        next.becomesKeyOnlyIfNeeded = YES;
        next.collectionBehavior = NSWindowCollectionBehaviorCanJoinAllSpaces | NSWindowCollectionBehaviorFullScreenAuxiliary;
        next.opaque = NO;
        next.backgroundColor = NSColor.clearColor;
        next.hasShadow = YES;
        TangDrag *view = [[TangDrag alloc] initWithFrame:NSMakeRect(0, 0, SIDE, SIDE)];
        view.files = files;
        view.isLight = is_light != 0;
        next.contentView = view;
        NSRect all = (below.screen ?: NSScreen.mainScreen).visibleFrame;
        [next setFrameOrigin:NSMakePoint(NSMidX(all) - SIDE / 2, NSMidY(all) - SIDE / 2)];
        [next orderFrontRegardless];
        panel = next;
        return 1;
    }
}

int32_t fx_drag_close(void) {
    @autoreleasepool {
        if (!panel) return 0;
        [(TangDrag *)panel.contentView stay];
        [panel close];
        panel = nil;
        return 1;
    }
}
