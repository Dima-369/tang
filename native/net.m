// The requests of the apps, all in one session, so that a second one to the same server needs no new handshake.
#import <Foundation/Foundation.h>
#include "net.h"

static _Atomic int is_over;

@interface FxNet : NSObject <NSURLSessionDataDelegate>
@property(strong) NSURLSession *session;
@property(strong) NSMutableDictionary<NSNumber *, NSMutableDictionary *> *open;
@end

@implementation FxNet
+ (FxNet *)shared {
    static FxNet *net;
    static dispatch_once_t once;
    dispatch_once(&once, ^{
        net = [FxNet new];
        net.open = [NSMutableDictionary dictionary];
        // No cookies and nothing on the disk.
        NSURLSessionConfiguration *c = NSURLSessionConfiguration.ephemeralSessionConfiguration;
        c.HTTPShouldSetCookies = NO;
        c.HTTPCookieAcceptPolicy = NSHTTPCookieAcceptPolicyNever;
        c.HTTPMaximumConnectionsPerHost = 6;
        c.requestCachePolicy = NSURLRequestReloadIgnoringLocalCacheData;
        net.session = [NSURLSession sessionWithConfiguration:c delegate:net delegateQueue:nil];
    });
    return net;
}
- (NSMutableDictionary *)of:(NSURLSessionTask *)task {
    @synchronized(self) { return self.open[@(task.taskIdentifier)]; }
}
// A token is only for the server it was meant for.
- (void)URLSession:(NSURLSession *)s task:(NSURLSessionTask *)task willPerformHTTPRedirection:(NSHTTPURLResponse *)r newRequest:(NSURLRequest *)next completionHandler:(void (^)(NSURLRequest *))go {
    (void)s, (void)r;
    NSURL *from = task.originalRequest.URL, *to = next.URL;
    BOOL is_same = [from.host isEqual:to.host] && [from.scheme isEqual:to.scheme] && (from.port == to.port || [from.port isEqual:to.port]);
    BOOL is_web = [to.scheme isEqual:@"https"] || ([to.scheme isEqual:@"http"] && [from.scheme isEqual:@"http"]);
    go((is_same || ![task.originalRequest valueForHTTPHeaderField:@"Authorization"]) && is_web ? next : nil);
}
- (void)URLSession:(NSURLSession *)s dataTask:(NSURLSessionDataTask *)task didReceiveData:(NSData *)data {
    (void)s;
    NSMutableDictionary *one = [self of:task];
    NSMutableData *all = one[@"data"];
    if (all.length + data.length > [one[@"most"] unsignedLongLongValue]) {
        one[@"error"] = @"The answer is too big";
        [task cancel];
    } else [all appendData:data];
}
- (void)URLSession:(NSURLSession *)s task:(NSURLSessionTask *)task didCompleteWithError:(NSError *)error {
    (void)s;
    NSMutableDictionary *one = [self of:task];
    if (error && !one[@"error"]) one[@"error"] = error.localizedDescription ?: @"No answer";
    @synchronized(self) { [self.open removeObjectForKey:@(task.taskIdentifier)]; }
    dispatch_semaphore_signal(one[@"done"]);
}
@end

// In a test all servers are one of this computer: with TANG_NET=http://127.0.0.1:8000 the address https://a.org/b is
// http://127.0.0.1:8000/a.org/b.
static NSURL *address(NSString *text) {
    const char *base = getenv("TANG_NET");
    NSRange at = [text rangeOfString:@"://"];
    if (base && at.length) text = [NSString stringWithFormat:@"%s/%@", base, [text substringFromIndex:NSMaxRange(at)]];
    return [NSURL URLWithString:text];
}

static NSString *text_of(const uint8_t *text, uint64_t len) { return [[NSString alloc] initWithBytes:text length:len encoding:NSUTF8StringEncoding]; }

uint64_t fx_net_fetch(const uint8_t *method, uint64_t method_len, const uint8_t *url, uint64_t url_len, const uint8_t *headers,
                      uint64_t headers_len, const uint8_t *body, uint64_t body_len, uint32_t seconds, uint64_t most, uint32_t *status,
                      uint64_t *size) {
    @autoreleasepool {
        *status = 0;
        NSString *why = nil;
        NSData *got = nil;
        NSURL *to = address(text_of(url, url_len) ?: @"");
        if (is_over) why = @"tang ends";
        else if (!to.host || !([to.scheme isEqual:@"https"] || [to.scheme isEqual:@"http"])) why = @"This is no address of the web";
        else {
            NSMutableURLRequest *ask = [NSMutableURLRequest requestWithURL:to];
            ask.HTTPMethod = text_of(method, method_len);
            ask.timeoutInterval = seconds;
            for (NSString *line in [text_of(headers, headers_len) componentsSeparatedByString:@"\n"]) {
                NSRange colon = [line rangeOfString:@": "];
                if (colon.length) [ask setValue:[line substringFromIndex:NSMaxRange(colon)] forHTTPHeaderField:[line substringToIndex:colon.location]];
            }
            if (body_len) ask.HTTPBody = [NSData dataWithBytes:body length:body_len];
            FxNet *net = FxNet.shared;
            NSURLSessionDataTask *task = [net.session dataTaskWithRequest:ask];
            NSMutableDictionary *one = [@{@"data" : [NSMutableData data], @"done" : dispatch_semaphore_create(0), @"most" : @(most)} mutableCopy];
            @synchronized(net) { net.open[@(task.taskIdentifier)] = one; }
            [task resume];
            // A server which sends a byte now and then would hold the thread for ever.
            if (dispatch_semaphore_wait(one[@"done"], dispatch_time(DISPATCH_TIME_NOW, (int64_t)seconds * 3 * NSEC_PER_SEC))) {
                [task cancel];
                dispatch_semaphore_wait(one[@"done"], DISPATCH_TIME_FOREVER);
                one[@"error"] = @"The server is too slow";
            }
            why = one[@"error"];
            got = one[@"data"];
            if (!why) *status = (uint32_t)((NSHTTPURLResponse *)task.response).statusCode;
        }
        if (why) got = [why dataUsingEncoding:NSUTF8StringEncoding];
        *size = got.length;
        return (uint64_t)(uintptr_t)CFBridgingRetain(got);
    }
}

void fx_net_take(uint64_t answer, uint8_t *out, uint64_t cap) {
    NSData *data = CFBridgingRelease((CFTypeRef)(uintptr_t)answer);
    memcpy(out, data.bytes, MIN(cap, data.length));
}

void fx_net_stop(void) {
    is_over = 1;
    FxNet *net = FxNet.shared;
    [net.session getAllTasksWithCompletionHandler:^(NSArray<NSURLSessionTask *> *all) { for (NSURLSessionTask *task in all) [task cancel]; }];
}
