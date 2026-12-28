#import "tray.h"
#import <AppKit/AppKit.h>

enum { ICONS = 8 };
// As high as the menu bar lets an icon be, like those of Kotlin Explorer.
static const CGFloat SIDE = 22;

static NSStatusItem *items[ICONS];
static int32_t clicked = -1;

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
            NSImage *image = [[NSImage alloc] initWithData:[NSData dataWithBytes:svg length:len]];
            image.size = NSMakeSize(SIDE, SIDE);
            item.button.image = image;
            item.button.tag = which;
            item.button.target = target;
            item.button.action = @selector(click:);
            items[which] = item;
        }
        items[which].button.toolTip = [[NSString alloc] initWithBytes:tip length:tip_len encoding:NSUTF8StringEncoding];
    }
}

int32_t fx_tray_clicked(void) {
    int32_t which = clicked;
    clicked = -1;
    return which;
}
