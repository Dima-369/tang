#import <CommonCrypto/CommonDigest.h>
#import <AppKit/AppKit.h>
#import <WebKit/WebKit.h>
#import <objc/runtime.h>
#include "web.h"

@interface FxWebEvent : NSObject
@property int32_t kind, code;
@property uint32_t tab;
@property uint64_t request;
@property NSData *text;
@end
@implementation FxWebEvent
@end

static NSMutableArray<FxWebEvent *> *events;
static NSWindow *window;
// Without a window of the app.
static NSWindow *hidden_window;
static NSView *own;
static WKWebViewConfiguration *config;
static WKContentWorld *world;
static BOOL is_covered;
static NSRect cover;

static const uint8_t PAGE_JS[] = {
#embed "web/page.js"
};
static const uint8_t DARK_JS[] = {
#embed "web/darkreader.js"
};

static void push(int32_t kind, uint32_t tab, uint64_t request, int32_t code, NSString *text) {
    FxWebEvent *e = [FxWebEvent new];
    e.kind = kind;
    e.tab = tab;
    e.request = request;
    e.code = code;
    e.text = [(text ?: @"") dataUsingEncoding:NSUTF8StringEncoding allowLossyConversion:YES];
    [events addObject:e];
    // The loop of the app sleeps until an event of the window comes.
    [NSApp postEvent:[NSEvent otherEventWithType:NSEventTypeApplicationDefined location:NSZeroPoint modifierFlags:0 timestamp:0 windowNumber:0 context:nil subtype:0 data1:0 data2:0]
             atStart:NO];
}

static NSString *text_of(const uint8_t *p, uint64_t len) { return [[NSString alloc] initWithBytes:p length:len encoding:NSUTF8StringEncoding] ?: @""; }

@interface FxWeb : WKWebView
@property uint32_t tab;
@property BOOL takesKeys, isDark, isLetter;
@end

@implementation FxWeb
// Neither a click nor a page can take the keyboard, only the insert mode gives it.
- (BOOL)acceptsFirstResponder { return self.takesKeys; }
- (NSView *)hitTest:(NSPoint)at {
    return is_covered || NSPointInRect(at, cover) ? nil : [super hitTest:at];
}
- (void)mouseDown:(NSEvent *)e {
    push(FX_WEB_CLICKED, self.tab, 0, 0, nil);
    [super mouseDown:e];
}
- (void)keyDown:(NSEvent *)e {
    if (e.keyCode == 53) push(FX_WEB_ESCAPE, self.tab, 0, 0, nil);
    else [super keyDown:e];
}
// Those of the browser also work while a page has the keyboard, the page keeps the ones for a text.
- (BOOL)performKeyEquivalent:(NSEvent *)e {
    NSEventModifierFlags mods = e.modifierFlags & (NSEventModifierFlagCommand | NSEventModifierFlagOption | NSEventModifierFlagControl | NSEventModifierFlagShift);
    NSString *key = e.charactersIgnoringModifiers.lowercaseString;
    if (!self.takesKeys) return NO;
    if (mods == NSEventModifierFlagCommand && key.length == 1 && [@"rfs+=0" containsString:key]) {
        push(FX_WEB_COMMAND, self.tab, 0, 0, key);
        return YES;
    }
    if (mods == (NSEventModifierFlagCommand | NSEventModifierFlagOption) && key.length == 1) {
        NSDictionary *arrows = @{ @(NSUpArrowFunctionKey) : @"⌥ ↑", @(NSDownArrowFunctionKey) : @"⌥ ↓", @(NSLeftArrowFunctionKey) : @"⌥ ←", @(NSRightArrowFunctionKey) : @"⌥ →" };
        NSString *arrow = arrows[@([key characterAtIndex:0])];
        if (arrow) {
            push(FX_WEB_COMMAND, self.tab, 0, 0, arrow);
            return YES;
        }
    }
    // There is no menu with them.
    if (mods == NSEventModifierFlagCommand && key.length == 1) {
        SEL does = [key isEqualToString:@"c"] ? @selector(copy:) : [key isEqualToString:@"v"] ? @selector(paste:) : [key isEqualToString:@"x"] ? @selector(cut:)
            : [key isEqualToString:@"a"] ? @selector(selectAll:) : [key isEqualToString:@"z"] ? @selector(undo:) : nil;
        if (does && [NSApp sendAction:does to:nil from:self]) return YES;
    }
    return [super performKeyEquivalent:e];
}
@end

static BOOL (*give_keys)(NSWindow *, SEL, NSResponder *);

/// A page which focuses a field asks the window for the keyboard and gets it, whatever `acceptsFirstResponder` says.
static BOOL give_keys_if_wanted(NSWindow *w, SEL call, NSResponder *to) {
    if ([to isKindOfClass:FxWeb.class] && !((FxWeb *)to).takesKeys) return NO;
    return give_keys(w, call, to);
}

/// The view of Blood which hears the keys.
static NSView *view_for_keys(NSView *in) {
    if ([in.className containsString:@"MetalView"] && ![in.className containsString:@"Overlay"]) return in;
    for (NSView *v in in.subviews) {
        NSView *found = view_for_keys(v);
        if (found) return found;
    }
    return nil;
}

static void darken(FxWeb *w) {
    // Its bundle looks for the loader of a page, which the world of the app does not have. It is big, so only pages which are dark get it.
    NSString *js = w.isDark ? [NSString stringWithFormat:@"if (!window.DarkReader) {\n%@\n}\ntang.dark(true)", text_of(DARK_JS, sizeof DARK_JS)] : @"tang.dark(false)";
    [w evaluateJavaScript:js inFrame:nil inContentWorld:world completionHandler:nil];
}

@interface FxWebGuide : NSObject <WKNavigationDelegate, WKUIDelegate, WKScriptMessageHandler>
@end

@implementation FxWebGuide
- (void)mouseEntered:(NSEvent *)e { push(FX_WEB_OVER, [e.trackingArea.userInfo[@"tab"] unsignedIntValue], 0, 0, nil); }
- (void)mouseExited:(NSEvent *)e { (void)e; }
- (void)observeValueForKeyPath:(NSString *)path ofObject:(id)o change:(NSDictionary *)c context:(void *)context {
    (void)c, (void)context;
    FxWeb *w = o;
    BOOL is_url = [path isEqualToString:@"URL"];
    push(is_url ? FX_WEB_URL : FX_WEB_TITLE, w.tab, 0, 0, is_url ? w.URL.absoluteString : w.title);
}
- (void)webView:(WKWebView *)w didStartProvisionalNavigation:(WKNavigation *)n { (void)n; push(FX_WEB_LOADING, ((FxWeb *)w).tab, 0, 0, nil); }
- (void)webView:(WKWebView *)w didCommitNavigation:(WKNavigation *)n { (void)n; if (((FxWeb *)w).isDark) darken((FxWeb *)w); }
- (void)webView:(WKWebView *)w didFinishNavigation:(WKNavigation *)n { (void)n; push(FX_WEB_LOADED, ((FxWeb *)w).tab, 0, 0, nil); }
- (void)failed:(WKWebView *)w error:(NSError *)e {
    // Another address was opened meanwhile, or it became a download.
    BOOL is_fine = ([e.domain isEqualToString:NSURLErrorDomain] && e.code == NSURLErrorCancelled) || ([e.domain isEqualToString:@"WebKitErrorDomain"] && e.code == 102);
    push(is_fine ? FX_WEB_LOADED : FX_WEB_FAILED, ((FxWeb *)w).tab, 0, 0, is_fine ? nil : e.localizedDescription);
}
- (void)webView:(WKWebView *)w didFailNavigation:(WKNavigation *)n withError:(NSError *)e { (void)n; [self failed:w error:e]; }
- (void)webView:(WKWebView *)w didFailProvisionalNavigation:(WKNavigation *)n withError:(NSError *)e { (void)n; [self failed:w error:e]; }
- (void)webViewWebContentProcessDidTerminate:(WKWebView *)w { push(FX_WEB_FAILED, ((FxWeb *)w).tab, 0, 0, @"The page crashed, cmd r loads it again"); }
- (void)userContentController:(WKUserContentController *)u didReceiveScriptMessage:(WKScriptMessage *)m {
    (void)u;
    if ([m.webView isKindOfClass:FxWeb.class]) push(FX_WEB_EDIT, ((FxWeb *)m.webView).tab, 0, 0, nil);
}
- (WKWebView *)webView:(WKWebView *)w createWebViewWithConfiguration:(WKWebViewConfiguration *)c forNavigationAction:(WKNavigationAction *)a windowFeatures:(WKWindowFeatures *)f {
    (void)c, (void)f;
    if (a.request.URL) push(FX_WEB_NEW_TAB, ((FxWeb *)w).tab, 0, 0, a.request.URL.absoluteString);
    return nil;
}
- (void)webView:(WKWebView *)w decidePolicyForNavigationAction:(WKNavigationAction *)a decisionHandler:(void (^)(WKNavigationActionPolicy))decide {
    if (((FxWeb *)w).isLetter) {
        // The email itself and places in it. A click goes out, all else (forms, frames, moving on by itself) goes nowhere.
        BOOL is_own = [a.request.URL.scheme isEqualToString:@"about"];
        if (!is_own && a.navigationType == WKNavigationTypeLinkActivated) push(FX_WEB_NEW_TAB, ((FxWeb *)w).tab, 0, 0, a.request.URL.absoluteString);
        decide(is_own ? WKNavigationActionPolicyAllow : WKNavigationActionPolicyCancel);
        return;
    }
    // Cmd and the middle button open a link beside the page, like everywhere.
    BOOL beside = a.navigationType == WKNavigationTypeLinkActivated && ((a.modifierFlags & NSEventModifierFlagCommand) || a.buttonNumber == 4);
    if (beside) push(FX_WEB_NEW_TAB, ((FxWeb *)w).tab, 0, 0, a.request.URL.absoluteString);
    decide(beside ? WKNavigationActionPolicyCancel : WKNavigationActionPolicyAllow);
}
@end

static FxWebGuide *guide;
static NSMutableDictionary<NSNumber *, FxWeb *> *tabs;

static NSWindow *window_of_app(void) {
    for (NSWindow *w in NSApp.windows) if (w != hidden_window && w.contentView.subviews.count && w.contentView.bounds.size.width > 400) return w;
    return nil;
}

int32_t fx_web_attach(void) {
    if (events) return 1;
    @autoreleasepool {
        window = window_of_app();
        if (!window) {
            [NSApplication sharedApplication];
            hidden_window = [[NSWindow alloc] initWithContentRect:NSMakeRect(-9000, -9000, 1280, 800) styleMask:NSWindowStyleMaskBorderless backing:NSBackingStoreBuffered defer:NO];
            hidden_window.releasedWhenClosed = NO;
            window = hidden_window;
        }
        own = view_for_keys(window.contentView) ?: window.contentView;
        Method gives = class_getInstanceMethod(NSWindow.class, @selector(makeFirstResponder:));
        give_keys = (void *)method_setImplementation(gives, (IMP)give_keys_if_wanted);
        events = [NSMutableArray new];
        tabs = [NSMutableDictionary new];
        guide = [FxWebGuide new];
        world = [WKContentWorld worldWithName:@"tang"];
        // The panel of a correction takes all keys until it is closed, so the first Escape after a word would be lost.
        Method shows = class_getInstanceMethod(NSSpellChecker.class, @selector(showCorrectionIndicatorOfType:primaryString:alternativeStrings:forStringInRect:view:completionHandler:));
        method_setImplementation(shows, imp_implementationWithBlock(^(id c, NSCorrectionIndicatorType t, NSString *a, NSArray *b, NSRect r, NSView *v, void (^done)(NSString *)) {
            (void)c; (void)t; (void)a; (void)b; (void)r; (void)v;
            if (done) done(nil);
        }));
        config = [WKWebViewConfiguration new];
        // A test keeps nothing.
        config.websiteDataStore = hidden_window ? WKWebsiteDataStore.nonPersistentDataStore : WKWebsiteDataStore.defaultDataStore;
        // Without this some sites take it for an unknown browser.
        config.applicationNameForUserAgent = @"Version/26.0 Safari/605.1.15";
        [config.userContentController addUserScript:[[WKUserScript alloc] initWithSource:text_of(PAGE_JS, sizeof PAGE_JS)
                                                                          injectionTime:WKUserScriptInjectionTimeAtDocumentStart
                                                                       forMainFrameOnly:YES
                                                                         inContentWorld:world]];
        [config.userContentController addScriptMessageHandler:guide contentWorld:world name:@"edit"];
        return 1;
    }
}

// The name of a login always leads to the same store on the disk.
static WKWebsiteDataStore *store_of(NSString *login) {
    static NSMutableDictionary<NSString *, WKWebsiteDataStore *> *stores;
    if (!login.length) return config.websiteDataStore;
    if (!stores) stores = [NSMutableDictionary new];
    WKWebsiteDataStore *store = stores[login];
    if (store) return store;
    if (hidden_window) store = WKWebsiteDataStore.nonPersistentDataStore;
    else if (@available(macOS 14.0, *)) {
        NSData *name = [[@"tang login " stringByAppendingString:login] dataUsingEncoding:NSUTF8StringEncoding];
        uint8_t sum[CC_SHA256_DIGEST_LENGTH];
        CC_SHA256(name.bytes, (CC_LONG)name.length, sum);
        // The marks of a UUID which is made of a hash.
        sum[6] = (sum[6] & 0x0f) | 0x80;
        sum[8] = (sum[8] & 0x3f) | 0x80;
        store = [WKWebsiteDataStore dataStoreForIdentifier:[[NSUUID alloc] initWithUUIDBytes:sum]];
    } else store = WKWebsiteDataStore.nonPersistentDataStore;
    return stores[login] = store;
}

static uint32_t open_view(WKWebViewConfiguration *own_config) {
    static uint32_t last;
    @autoreleasepool {
        FxWeb *w = [[FxWeb alloc] initWithFrame:NSMakeRect(0, 0, 1000, 700) configuration:own_config];
        w.tab = ++last;
        w.navigationDelegate = guide;
        w.UIDelegate = guide;
        w.hidden = YES;
        w.allowsBackForwardNavigationGestures = YES;
        w.allowsMagnification = YES;
        if (@available(macOS 13.3, *)) w.inspectable = YES;
        for (NSString *path in @[ @"URL", @"title" ]) [w addObserver:guide forKeyPath:path options:0 context:NULL];
        [w addTrackingArea:[[NSTrackingArea alloc] initWithRect:NSZeroRect options:NSTrackingMouseEnteredAndExited | NSTrackingActiveInKeyWindow | NSTrackingInVisibleRect owner:guide userInfo:@{ @"tab" : @(w.tab) }]];
        // Blood's view for overlays comes later or is already there, it has to stay above.
        NSView *above = nil;
        for (NSView *v in window.contentView.subviews) if ([v.className containsString:@"Overlay"]) above = v;
        if (above) [window.contentView addSubview:w positioned:NSWindowBelow relativeTo:above];
        else [window.contentView addSubview:w];
        tabs[@(w.tab)] = w;
        return w.tab;
    }
}

uint32_t fx_web_open(const uint8_t *login, uint64_t len) {
    @autoreleasepool {
        WKWebViewConfiguration *own_config = [config copy];
        own_config.websiteDataStore = store_of(text_of(login, len));
        return open_view(own_config);
    }
}

uint32_t fx_web_open_letter(void) {
    @autoreleasepool {
        WKWebViewConfiguration *own_config = [config copy];
        own_config.websiteDataStore = WKWebsiteDataStore.nonPersistentDataStore;
        own_config.defaultWebpagePreferences = [WKWebpagePreferences new];
        own_config.defaultWebpagePreferences.allowsContentJavaScript = NO;
        uint32_t tab = open_view(own_config);
        FxWeb *w = tabs[@(tab)];
        w.isLetter = YES;
        w.allowsBackForwardNavigationGestures = NO;
        // An email with dark colors of its own would be inverted to light ones.
        w.appearance = [NSAppearance appearanceNamed:NSAppearanceNameAqua];
        return tab;
    }
}

void fx_web_load_text(uint32_t tab, const uint8_t *html, uint64_t len) {
    @autoreleasepool {
        [tabs[@(tab)] loadData:[NSData dataWithBytes:html length:len] MIMEType:@"text/html" characterEncodingName:@"utf-8" baseURL:[NSURL URLWithString:@"about:blank"]];
    }
}

void fx_web_paper(uint32_t tab, int32_t is_dark) {
    // Without it a dark email begins with a white flash.
    [tabs[@(tab)] setValue:@(!is_dark) forKey:@"drawsBackground"];
}

void fx_web_keyboard(uint32_t tab, int32_t on) {
    FxWeb *w = tabs[@(tab)];
    for (FxWeb *one in tabs.allValues) one.takesKeys = on && one == w;
    [window makeFirstResponder:on && w ? w : own];
}

void fx_web_close(uint32_t tab) {
    @autoreleasepool {
        FxWeb *w = tabs[@(tab)];
        if (!w) return;
        if (w.takesKeys) fx_web_keyboard(tab, 0);
        for (NSString *path in @[ @"URL", @"title" ]) [w removeObserver:guide forKeyPath:path];
        w.navigationDelegate = nil;
        w.UIDelegate = nil;
        [w stopLoading];
        [w removeFromSuperview];
        [tabs removeObjectForKey:@(tab)];
    }
}

int32_t fx_web_load(uint32_t tab, const uint8_t *url, uint64_t len) {
    @autoreleasepool {
        NSURL *u = [NSURL URLWithString:text_of(url, len)];
        FxWeb *w = tabs[@(tab)];
        if (!u.scheme.length || !w) return 0;
        if (u.isFileURL) [w loadFileURL:u allowingReadAccessToURL:u.URLByDeletingLastPathComponent];
        else [w loadRequest:[NSURLRequest requestWithURL:u]];
        return 1;
    }
}

void fx_web_go(uint32_t tab, int32_t where) {
    FxWeb *w = tabs[@(tab)];
    if (where < 0) [w goBack];
    else if (where > 0) [w goForward];
    // After a crash or an error there is no page which could load again.
    else if (w.URL) [w reload];
}

void fx_web_show(uint32_t tab, float x, float y, float width, float height) {
    NSView *root = window.contentView;
    NSRect frame = NSMakeRect(x, root.isFlipped ? y : root.bounds.size.height - y - height, width, height);
    FxWeb *w = tabs[@(tab)];
    if (!NSEqualRects(w.frame, frame)) w.frame = frame;
    if (w.hidden) w.hidden = NO;
}

void fx_web_hide_others(uint32_t one, uint32_t other, uint32_t third) {
    for (FxWeb *w in tabs.objectEnumerator) {
        if (w.tab != one && w.tab != other && w.tab != third && !w.hidden) w.hidden = YES;
    }
}

void fx_web_cover(int32_t all, float x, float y, float w, float h) {
    NSView *root = window.contentView;
    is_covered = all != 0;
    cover = w > 0 && h > 0 ? NSMakeRect(x, root.isFlipped ? y : root.bounds.size.height - y - h, w, h) : NSZeroRect;
}

void fx_web_zoom(uint32_t tab, float by) { tabs[@(tab)].pageZoom = by; }

void fx_web_dark(uint32_t tab, int32_t on) {
    @autoreleasepool {
        FxWeb *w = tabs[@(tab)];
        if (w.isDark == (on != 0)) return;
        w.isDark = on != 0;
        darken(w);
    }
}

void fx_web_find(uint32_t tab, const uint8_t *text, uint64_t len, int32_t is_back) {
    @autoreleasepool {
        WKFindConfiguration *how = [WKFindConfiguration new];
        how.backwards = is_back != 0;
        [tabs[@(tab)] findString:text_of(text, len) withConfiguration:how completionHandler:^(WKFindResult *found) { (void)found; }];
    }
}

void fx_web_inspect(uint32_t tab) {
    // WebKit has no public call for it, without it the menu of the right mouse button opens the inspector.
    id inspector = nil;
    @try { inspector = [tabs[@(tab)] valueForKey:@"_inspector"]; } @catch (NSException *e) { (void)e; }
    SEL show = NSSelectorFromString(@"show");
    if ([inspector respondsToSelector:show]) ((void (*)(id, SEL))[inspector methodForSelector:show])(inspector, show);
}

void fx_web_eval(uint32_t tab, uint64_t request, const uint8_t *js, uint64_t len) {
    @autoreleasepool {
        FxWeb *w = tabs[@(tab)];
        if (!w) return;
        [w callAsyncJavaScript:text_of(js, len) arguments:nil inFrame:nil inContentWorld:world completionHandler:^(id said, NSError *e) {
            push(FX_WEB_ANSWER, tab, request, e == nil, e ? e.localizedDescription : [said isKindOfClass:NSString.class] ? said : [said description]);
        }];
    }
}

void fx_web_icon(uint32_t tab, const uint8_t *url, uint64_t len) {
    enum { EDGE = 32, MOST = 2000000 };
    @autoreleasepool {
        NSURL *u = [NSURL URLWithString:text_of(url, len)];
        if (!u || ![@[ @"https", @"http", @"data", @"file" ] containsObject:u.scheme.lowercaseString]) return;
        [[NSURLSession.sharedSession dataTaskWithURL:u completionHandler:^(NSData *data, NSURLResponse *said, NSError *e) {
            (void)e;
            NSInteger status = [said isKindOfClass:NSHTTPURLResponse.class] ? ((NSHTTPURLResponse *)said).statusCode : 200;
            NSImage *image = status == 200 && data.length && data.length < MOST ? [[NSImage alloc] initWithData:data] : nil;
            NSMutableData *pixels = [NSMutableData new];
            if (image.valid && image.size.width > 0) {
                pixels.length = EDGE * EDGE * 4;
                CGColorSpaceRef srgb = CGColorSpaceCreateWithName(kCGColorSpaceSRGB);
                CGContextRef to = CGBitmapContextCreate(pixels.mutableBytes, EDGE, EDGE, 8, EDGE * 4, srgb, (CGBitmapInfo)kCGImageAlphaPremultipliedLast);
                CGColorSpaceRelease(srgb);
                CGContextSetInterpolationQuality(to, kCGInterpolationHigh);
                NSRect at = NSMakeRect(0, 0, EDGE, EDGE);
                CGImageRef drawn = [image CGImageForProposedRect:&at context:nil hints:nil];
                CGContextDrawImage(to, CGRectMake(0, 0, EDGE, EDGE), drawn);
                CGContextRelease(to);
                // Blood wants the colors without the alpha in them.
                uint8_t *p = pixels.mutableBytes;
                for (size_t i = 0; i < EDGE * EDGE * 4; i += 4)
                    for (int c = 0; c < 3 && p[i + 3]; c++) p[i + c] = (uint8_t)MIN(255, (p[i + c] * 255 + p[i + 3] / 2) / p[i + 3]);
            }
            dispatch_async(dispatch_get_main_queue(), ^{
                push(FX_WEB_ICON, tab, 0, 0, nil);
                events.lastObject.text = pixels;
            });
        }] resume];
    }
}

float fx_web_state(uint32_t tab, uint32_t *ways) {
    FxWeb *w = tabs[@(tab)];
    *ways = (w.canGoBack ? 1 : 0) | (w.canGoForward ? 2 : 0);
    return (float)w.estimatedProgress;
}

int32_t fx_web_next(uint8_t *out, uint64_t cap, uint64_t *len, uint32_t *tab, uint64_t *request, int32_t *code) {
    // Without a window nothing else lets WebKit work.
    if (hidden_window) CFRunLoopRunInMode(kCFRunLoopDefaultMode, 0.002, true);
    FxWebEvent *e = events.firstObject;
    *len = e.text.length;
    if (!e) return 0;
    *tab = e.tab;
    *request = e.request;
    *code = e.code;
    int32_t kind = e.kind;
    if (e.text.length > cap) return kind;
    [e.text getBytes:out length:e.text.length];
    [events removeObjectAtIndex:0];
    return kind;
}
