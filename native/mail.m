#import <AppKit/AppKit.h>
#import <CommonCrypto/CommonDigest.h>
#import <Foundation/Foundation.h>
#import <Network/Network.h>
#include "mail.h"
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>

static const int64_t OPEN_NS = 20 * NSEC_PER_SEC;

@interface FxWire : NSObject {
  @public
    nw_connection_t connection;
    dispatch_queue_t queue;
}
@end
@implementation FxWire
@end

static NSMutableSet<FxWire *> *all_wires;
static BOOL is_stopped;
static NSData *trusted;

static NSLock *lock(void) {
    static NSLock *it;
    static dispatch_once_t once;
    dispatch_once(&once, ^{
        it = [NSLock new];
        all_wires = [NSMutableSet new];
    });
    return it;
}

static NSString *text_of(const uint8_t *bytes, uint64_t len) {
    return [[NSString alloc] initWithBytes:bytes length:len encoding:NSUTF8StringEncoding];
}

static NSString *text_of_error(nw_error_t error) {
    if (!error) return @"The connection was closed";
    int code = nw_error_get_error_code(error);
    switch (nw_error_get_error_domain(error)) {
        case nw_error_domain_dns: return @"The server was not found";
        case nw_error_domain_tls:
            if (code <= errSSLProtocol && code >= errSSLLast) {
                if (code == errSSLXCertChainInvalid || code == errSSLUnknownRootCert || code == errSSLNoRootCert ||
                    code == errSSLCertExpired || code == errSSLCertNotYetValid || code == errSSLPeerBadCert ||
                    code == errSSLHostNameMismatch || code == errSSLBadCert)
                    return @"The certificate of the server is not trusted";
            }
            return [NSString stringWithFormat:@"No secure connection (TLS error %d)", code];
        case nw_error_domain_posix: return [NSString stringWithUTF8String:strerror(code)];
        default: return [NSString stringWithFormat:@"Network error %d", code];
    }
}

int32_t fx_mail_trust(const uint8_t *hex, uint64_t len) {
    if (len != CC_SHA256_DIGEST_LENGTH * 2) return 0;
    uint8_t bytes[CC_SHA256_DIGEST_LENGTH];
    char pair[3] = {0};
    for (uint64_t i = 0; i < CC_SHA256_DIGEST_LENGTH; i++) {
        pair[0] = (char)hex[i * 2];
        pair[1] = (char)hex[i * 2 + 1];
        char *end = NULL;
        bytes[i] = (uint8_t)strtoul(pair, &end, 16);
        if (end != pair + 2) return 0;
    }
    trusted = [NSData dataWithBytes:bytes length:sizeof bytes];
    return 1;
}

static void trust_test_certificate(nw_protocol_options_t tls, dispatch_queue_t queue) {
    NSData *wanted = trusted;
    sec_protocol_options_set_verify_block(
        nw_tls_copy_sec_protocol_options(tls),
        ^(sec_protocol_metadata_t metadata, sec_trust_t trust_ref, sec_protocol_verify_complete_t complete) {
            (void)metadata;
            SecTrustRef trust = sec_trust_copy_ref(trust_ref);
            NSArray *chain = CFBridgingRelease(SecTrustCopyCertificateChain(trust));
            CFRelease(trust);
            uint8_t digest[CC_SHA256_DIGEST_LENGTH] = {0};
            if (chain.count) {
                NSData *der = CFBridgingRelease(SecCertificateCopyData((__bridge SecCertificateRef)chain[0]));
                CC_SHA256(der.bytes, (CC_LONG)der.length, digest);
            }
            complete(chain.count && [wanted isEqualToData:[NSData dataWithBytes:digest length:sizeof digest]]);
        },
        queue);
}

uint64_t fx_mail_open(const uint8_t *host, uint64_t len, uint32_t port, uint8_t *why, uint64_t cap, uint64_t *why_len) {
    @autoreleasepool {
        *why_len = 0;
        NSString *name = text_of(host, len);
        FxWire *wire = [FxWire new];
        wire->queue = dispatch_queue_create("bfiles.mail", DISPATCH_QUEUE_SERIAL);
        dispatch_queue_t queue = wire->queue;
        BOOL is_test = trusted && [name isEqualToString:@"127.0.0.1"];
        nw_parameters_t how = nw_parameters_create_secure_tcp(
            ^(nw_protocol_options_t tls) {
                sec_protocol_options_set_min_tls_protocol_version(nw_tls_copy_sec_protocol_options(tls), tls_protocol_version_TLSv12);
                if (is_test) trust_test_certificate(tls, queue);
            },
            NW_PARAMETERS_DEFAULT_CONFIGURATION);
        nw_endpoint_t to = nw_endpoint_create_host(name.UTF8String ?: "", [NSString stringWithFormat:@"%u", port].UTF8String);
        wire->connection = nw_connection_create(to, how);
        nw_connection_set_queue(wire->connection, queue);
        dispatch_semaphore_t done = dispatch_semaphore_create(0);
        __block BOOL is_ready = NO;
        __block BOOL is_over = NO;
        __block NSString *problem = @"The server does not answer";
        nw_connection_set_state_changed_handler(wire->connection, ^(nw_connection_state_t state, nw_error_t error) {
            if (is_over) return;
            // Without a network it would wait for one.
            if (state == nw_connection_state_waiting || state == nw_connection_state_failed || state == nw_connection_state_cancelled)
                problem = text_of_error(error);
            else if (state == nw_connection_state_ready)
                is_ready = YES;
            else
                return;
            is_over = YES;
            dispatch_semaphore_signal(done);
        });
        [lock() lock];
        BOOL stopped = is_stopped;
        if (!stopped) [all_wires addObject:wire];
        [lock() unlock];
        if (stopped) return 0;
        nw_connection_start(wire->connection);
        dispatch_semaphore_wait(done, dispatch_time(DISPATCH_TIME_NOW, OPEN_NS));
        __block BOOL ok = NO;
        __block NSString *said = nil;
        dispatch_sync(queue, ^{
            is_over = YES;
            ok = is_ready;
            said = problem;
        });
        if (ok) return (uint64_t)CFBridgingRetain(wire);
        nw_connection_cancel(wire->connection);
        [lock() lock];
        [all_wires removeObject:wire];
        [lock() unlock];
        NSData *text = [said dataUsingEncoding:NSUTF8StringEncoding];
        *why_len = MIN(text.length, cap);
        memcpy(why, text.bytes, *why_len);
        return 0;
    }
}

int64_t fx_mail_read(uint64_t handle, uint8_t *out, uint64_t cap, uint32_t timeout_ms) {
    @autoreleasepool {
        FxWire *wire = (__bridge FxWire *)(void *)handle;
        dispatch_semaphore_t done = dispatch_semaphore_create(0);
        __block NSMutableData *got = nil;
        nw_connection_receive(wire->connection, 1, (uint32_t)MIN(cap, 1u << 20),
                              ^(dispatch_data_t data, nw_content_context_t context, bool is_complete, nw_error_t error) {
                                  (void)context;
                                  (void)is_complete;
                                  (void)error;
                                  if (data) got = [(NSData *)data mutableCopy];
                                  dispatch_semaphore_signal(done);
                              });
        if (dispatch_semaphore_wait(done, dispatch_time(DISPATCH_TIME_NOW, (int64_t)timeout_ms * (int64_t)NSEC_PER_MSEC))) {
            // What comes later belongs to no one, so this connection is over.
            nw_connection_cancel(wire->connection);
            return -1;
        }
        if (!got.length) return 0;
        memcpy(out, got.bytes, got.length);
        return (int64_t)got.length;
    }
}

int32_t fx_mail_write(uint64_t handle, const uint8_t *data, uint64_t len, uint32_t timeout_ms) {
    @autoreleasepool {
        FxWire *wire = (__bridge FxWire *)(void *)handle;
        dispatch_data_t copy = dispatch_data_create(data, len, wire->queue, DISPATCH_DATA_DESTRUCTOR_DEFAULT);
        dispatch_semaphore_t done = dispatch_semaphore_create(0);
        __block BOOL ok = NO;
        nw_connection_send(wire->connection, copy, NW_CONNECTION_DEFAULT_STREAM_CONTEXT, false, ^(nw_error_t error) {
            ok = error == nil;
            dispatch_semaphore_signal(done);
        });
        if (dispatch_semaphore_wait(done, dispatch_time(DISPATCH_TIME_NOW, (int64_t)timeout_ms * (int64_t)NSEC_PER_MSEC))) {
            nw_connection_cancel(wire->connection);
            return 0;
        }
        return ok;
    }
}

void fx_mail_close(uint64_t handle) {
    @autoreleasepool {
        FxWire *wire = CFBridgingRelease((void *)handle);
        nw_connection_cancel(wire->connection);
        [lock() lock];
        [all_wires removeObject:wire];
        [lock() unlock];
    }
}

void fx_mail_stop(void) {
    @autoreleasepool {
        [lock() lock];
        is_stopped = YES;
        for (FxWire *wire in all_wires) nw_connection_cancel(wire->connection);
        [lock() unlock];
    }
}

int64_t fx_mail_decode(const uint8_t *name, uint64_t name_len, const uint8_t *data, uint64_t len, uint8_t *out, uint64_t cap) {
    @autoreleasepool {
        CFStringEncoding set = CFStringConvertIANACharSetNameToEncoding((__bridge CFStringRef)(text_of(name, name_len) ?: @""));
        if (set == kCFStringEncodingInvalidId) return -1;
        // Many mails say gb2312 but use the letters of its successor.
        if (set == kCFStringEncodingGB_2312_80 || set == kCFStringEncodingEUC_CN) set = kCFStringEncodingGB_18030_2000;
        NSString *text = CFBridgingRelease(CFStringCreateWithBytes(NULL, data, (CFIndex)len, set, false));
        if (!text) return -1;
        NSData *made = [text dataUsingEncoding:NSUTF8StringEncoding allowLossyConversion:YES];
        if (made.length <= cap) memcpy(out, made.bytes, made.length);
        return (int64_t)made.length;
    }
}

int32_t fx_mail_append(const uint8_t *path, uint64_t len, const uint8_t *data, uint64_t data_len) {
    @autoreleasepool {
        NSString *to = text_of(path, len);
        if (!to) return 0;
        int fd = open(to.fileSystemRepresentation, O_WRONLY | O_CREAT | O_APPEND, 0600);
        if (fd < 0) {
            [NSFileManager.defaultManager createDirectoryAtPath:to.stringByDeletingLastPathComponent
                                    withIntermediateDirectories:YES
                                                     attributes:@{NSFilePosixPermissions : @0700}
                                                          error:nil];
            fd = open(to.fileSystemRepresentation, O_WRONLY | O_CREAT | O_APPEND, 0600);
        }
        if (fd < 0) return 0;
        ssize_t n = write(fd, data, data_len);
        close(fd);
        return n == (ssize_t)data_len;
    }
}

int32_t fx_mail_uuid(uint8_t *out, uint64_t cap) {
    @autoreleasepool {
        NSData *text = [NSUUID.UUID.UUIDString dataUsingEncoding:NSASCIIStringEncoding];
        if (cap < text.length) return 0;
        memcpy(out, text.bytes, text.length);
        return (int32_t)text.length;
    }
}

int32_t fx_mail_link(const uint8_t *url, uint64_t len, int32_t is_page) {
    @autoreleasepool {
        // No browser opens while it is tested.
        if (trusted) return 1;
        NSString *text = text_of(url, len);
        NSURL *to = is_page ? [NSURL fileURLWithPath:text] : [NSURL URLWithString:text];
        NSString *scheme = to.scheme.lowercaseString;
        if (!to || (!is_page && ![scheme isEqualToString:@"https"] && ![scheme isEqualToString:@"http"])) return 0;
        return [NSWorkspace.sharedWorkspace openURL:to];
    }
}
