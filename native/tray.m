#import "tray.h"
#import <AppKit/AppKit.h>

enum { ICONS = 8 };
// As high as the menu bar lets an icon be, like those of Kotlin Explorer.
static const CGFloat SIDE = 22;

static NSStatusItem *items[ICONS];
static int32_t clicked = -1;
static int32_t wanted = -1;

@interface FxTray : NSObject
@end
@implementation FxTray
- (void)click:(NSStatusBarButton *)from {
    clicked = (int32_t)from.tag;
    [NSApp activateIgnoringOtherApps:YES];
}
@end

static FxTray *target;

void fx_tray(uint32_t which, const uint8_t *svg, uint64_t len, const uint8_t *tip, uint64_t tip_len) {
    if (which >= ICONS) return;
    @autoreleasepool {
        if (len == 0) {
            if (items[which]) [NSStatusBar.systemStatusBar removeStatusItem:items[which]];
            items[which] = nil;
            return;
        }
        if (!items[which]) {
            target = target ?: [FxTray new];
            NSStatusItem *item = [NSStatusBar.systemStatusBar statusItemWithLength:NSSquareStatusItemLength];
            item.button.tag = which;
            item.button.target = target;
            item.button.action = @selector(click:);
            items[which] = item;
        }
        NSImage *image = [[NSImage alloc] initWithData:[NSData dataWithBytes:svg length:len]];
        image.size = NSMakeSize(SIDE, SIDE);
        items[which].button.image = image;
        items[which].button.toolTip = [[NSString alloc] initWithBytes:tip length:tip_len encoding:NSUTF8StringEncoding];
    }
}

// Hammerspoon posts them for its global keys, the window is in front by then.
int32_t fx_tray_wanted(void) {
    static dispatch_once_t once;
    dispatch_once(&once, ^{
        // The order of `Wanted` in tray.blood.
        NSArray<NSString *> *names = @[@"tang.agents", @"tang.downloads", @"tang.keepass"];
        [names enumerateObjectsUsingBlock:^(NSString *name, NSUInteger i, BOOL *stop) {
            [NSDistributedNotificationCenter.defaultCenter addObserverForName:name object:nil queue:NSOperationQueue.mainQueue usingBlock:^(NSNotification *note) {
                wanted = (int32_t)i;
                // The loop of the app sleeps until an event of the window comes.
                [NSApp postEvent:[NSEvent otherEventWithType:NSEventTypeApplicationDefined location:NSZeroPoint modifierFlags:0 timestamp:0 windowNumber:0 context:nil subtype:0 data1:0 data2:0]
                         atStart:NO];
            }];
        }];
    });
    int32_t which = wanted;
    wanted = -1;
    return which;
}

int32_t fx_tray_clicked(void) {
    int32_t which = clicked;
    clicked = -1;
    return which;
}
