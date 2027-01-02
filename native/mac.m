#include <signal.h>
#import <AppKit/AppKit.h>
#import <objc/runtime.h>
#import <ImageIO/ImageIO.h>
#import <QuickLookThumbnailing/QuickLookThumbnailing.h>
#include "mac.h"
#include <copyfile.h>
#include <CommonCrypto/CommonDigest.h>
#include <errno.h>
#include <pwd.h>
#include <sandbox.h>
#include <fcntl.h>
#include <stdatomic.h>
#include <sys/stat.h>
#include <unistd.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <poll.h>
#include <time.h>
#include <string.h>
#include <sys/time.h>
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

static NSURL *trash_url(NSURL *url) {
    NSURL *result = nil;
    return url && [NSFileManager.defaultManager trashItemAtURL:url resultingItemURL:&result error:nil] ? result : nil;
}

int32_t fx_trash(const uint8_t *path, uint64_t len) {
    @autoreleasepool {
        NSURL *url = url_of(path, len);
        return trash_url(url) != nil;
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
static NSMutableArray<NSDictionary *> *steps[BATCHES];
static NSMutableArray<NSString *> *skipped[BATCHES];
static NSString *test_trash[BATCHES];
static NSData *reports[BATCHES];
static NSDictionary *allowed[BATCHES];

void fx_transfer_begin(uint64_t number, const uint8_t *trash, uint64_t len) {
    uint64_t i = number % BATCHES;
    batches[i] = (Batch){0};
    steps[i] = [NSMutableArray array];
    skipped[i] = [NSMutableArray array];
    test_trash[i] = len ? [[NSString alloc] initWithBytes:trash length:len encoding:NSUTF8StringEncoding] : nil;
}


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
static int64_t stamp(struct stat st) {
    return (int64_t)st.st_mtimespec.tv_sec * 1000000000 + st.st_mtimespec.tv_nsec;
}

static NSDictionary *identity(NSString *path) {
    struct stat st;
    if (lstat(path.fileSystemRepresentation, &st) != 0) return nil;
    return @{@"device": @((uint64_t)st.st_dev), @"inode": @(st.st_ino), @"size": @(st.st_size), @"mtime": @(stamp(st))};
}

static BOOL tree_part(NSString *dir, CC_SHA256_CTX *ctx) {
    NSArray<NSString *> *files = [NSFileManager.defaultManager contentsOfDirectoryAtPath:dir error:nil];
    if (!files) return NO;
    for (NSString *name in [files sortedArrayUsingSelector:@selector(compare:)]) {
        NSString *path = [dir stringByAppendingPathComponent:name];
        struct stat st;
        if (lstat(path.fileSystemRepresentation, &st) != 0) return NO;
        NSData *key = [name dataUsingEncoding:NSUTF8StringEncoding];
        uint64_t fields[] = {key.length, (uint64_t)st.st_dev, st.st_ino, (uint64_t)st.st_size, (uint64_t)stamp(st), st.st_mode};
        CC_SHA256_Update(ctx, fields, sizeof(fields));
        CC_SHA256_Update(ctx, key.bytes, (CC_LONG)key.length);
        if (S_ISDIR(st.st_mode) && !tree_part(path, ctx)) return NO;
    }
    const uint64_t end = UINT64_MAX;
    CC_SHA256_Update(ctx, &end, sizeof(end));
    return YES;
}

static NSString *tree_stamp(NSString *path) {
    CC_SHA256_CTX ctx;
    CC_SHA256_Init(&ctx);
    if (!tree_part(path, &ctx)) return nil;
    uint8_t digest[CC_SHA256_DIGEST_LENGTH];
    CC_SHA256_Final(digest, &ctx);
    return [[NSData dataWithBytes:digest length:sizeof(digest)] base64EncodedStringWithOptions:0];
}

static void note_step(Batch *batch, NSString *kind, NSString *from, NSString *to) {
    NSDictionary *id = identity(to);
    if (!id) return;
    NSMutableDictionary *record = [id mutableCopy];
    record[@"kind"] = kind;
    record[@"from"] = from;
    record[@"to"] = to;
    record[@"tree"] = [kind isEqual:@"copy"] && is_directory(to) ? tree_stamp(to) ?: @"unreadable" : @"";
    record[@"mode"] = @0;
    [steps[batch - batches] addObject:record];
}

static BOOL to_trash(NSString *path, Batch *batch) {
    NSString *test = test_trash[batch - batches];
    NSURL *to;
    if (test) {
        if (![NSFileManager.defaultManager createDirectoryAtPath:test withIntermediateDirectories:YES attributes:nil error:nil]) return NO;
        NSString *name = [NSString stringWithFormat:@"%@-%@", NSUUID.UUID.UUIDString, path.lastPathComponent];
        to = [NSURL fileURLWithPath:[test stringByAppendingPathComponent:name]];
        if (renamex_np(path.fileSystemRepresentation, to.fileSystemRepresentation, RENAME_EXCL)) return NO;
    } else {
        to = trash_url([NSURL fileURLWithPath:path]);
        if (!to) return NO;
    }
    note_step(batch, @"trash", path, to.path);
    return YES;
}

static BOOL is_parent(NSString *dir) {
    struct stat st;
    return !stat(dir.fileSystemRepresentation, &st) && S_ISDIR(st.st_mode);
}

static BOOL make_parents(NSString *dir, Batch *batch) {
    if (is_parent(dir)) return YES;
    if (is_there(dir)) return NO;
    NSString *parent = dir.stringByDeletingLastPathComponent;
    if ([parent isEqualToString:dir] || !make_parents(parent, batch)) return NO;
    if (mkdir(dir.fileSystemRepresentation, 0777)) return NO;
    note_step(batch, @"mkdir", dir, dir);
    return YES;
}

static BOOL copy_to(NSString *from, NSString *to, Batch *batch) {
    NSFileManager *files = NSFileManager.defaultManager;
    NSString *temp = [to.stringByDeletingLastPathComponent stringByAppendingPathComponent:
                      [NSString stringWithFormat:@".tang-copy-%@", NSUUID.UUID.UUIDString]];
    copyfile_state_t state = copyfile_state_alloc();
    if (!state) return NO;
    copyfile_state_set(state, COPYFILE_STATE_STATUS_CB, (const void *)may_go_on);
    copyfile_state_set(state, COPYFILE_STATE_STATUS_CTX, batch);
    int failed = copyfile(from.fileSystemRepresentation, temp.fileSystemRepresentation, state,
                          COPYFILE_ALL | COPYFILE_RECURSIVE | COPYFILE_NOFOLLOW | COPYFILE_CLONE | COPYFILE_EXCL);
    copyfile_state_free(state);
    if (!failed && !batch->stop && !renamex_np(temp.fileSystemRepresentation, to.fileSystemRepresentation, RENAME_EXCL)) return YES;
    if (is_there(temp)) [files removeItemAtPath:temp error:nil];
    return NO;
}

void fx_transfer_allow(uint64_t number, const uint8_t *json, uint64_t len) {
    NSData *data = [NSData dataWithBytes:json length:len];
    dispatch_async(transfers(), ^{
        id map = [NSJSONSerialization JSONObjectWithData:data options:0 error:nil];
        allowed[number % BATCHES] = [map isKindOfClass:NSDictionary.class] ? map : @{};
    });
}

static BOOL may_replace(NSString *path, Batch *batch) {
    NSDictionary *map = allowed[batch - batches];
    if (!map) return YES;
    NSDictionary *want = map[path];
    struct stat st;
    return want && !lstat(path.fileSystemRepresentation, &st) &&
        [want[@"inode"] isEqual:@(st.st_ino)] && [want[@"size"] isEqual:@(st.st_size)] &&
        [want[@"time"] isEqual:@(stamp(st))] && [want[@"mode"] isEqual:@(st.st_mode)];
}

static BOOL transfer_one(NSString *from, NSString *to, BOOL is_move, Batch *batch) {
    NSFileManager *files = NSFileManager.defaultManager;
    if (batch->stop || !is_there(from)) return NO;
    // Only another case of the name.
    if (is_same_file(from, to)) {
        if (!is_move || [from isEqualToString:to] || [from caseInsensitiveCompare:to] != NSOrderedSame) return NO;
        NSString *between = [from.stringByDeletingLastPathComponent stringByAppendingPathComponent:NSUUID.UUID.UUIDString];
        if (renamex_np(from.fileSystemRepresentation, between.fileSystemRepresentation, RENAME_EXCL)) return NO;
        note_step(batch, @"move", from, between);
        if (renamex_np(between.fileSystemRepresentation, to.fileSystemRepresentation, RENAME_EXCL)) return NO;
        note_step(batch, @"move", between, to);
        return YES;
    }
    if (is_directory(from) && [to hasPrefix:[from stringByAppendingString:@"/"]]) return NO;
    if (!make_parents(to.stringByDeletingLastPathComponent, batch)) return NO;
    if (is_there(to)) {
        if (!may_replace(to, batch)) { [skipped[batch - batches] addObject:to]; return NO; }
        if (is_directory(from) && is_directory(to)) {
            NSArray<NSString *> *names = [files contentsOfDirectoryAtPath:from error:nil];
            if (!names) return NO;
            BOOL all = YES;
            for (NSString *name in names)
                all = transfer_one([from stringByAppendingPathComponent:name], [to stringByAppendingPathComponent:name], is_move, batch) && all;
            if (!is_move || !all) return all;
            struct stat st;
            if (lstat(from.fileSystemRepresentation, &st) || !S_ISDIR(st.st_mode) || rmdir(from.fileSystemRepresentation)) return NO;
            [steps[batch - batches] addObject:@{@"kind": @"rmdir", @"from": from, @"to": from, @"mode": @(st.st_mode & 07777), @"device": @0, @"inode": @0, @"size": @0, @"mtime": @0, @"tree": @""}];
            return YES;
        }
        if (!to_trash(to, batch)) return NO;
    }
    if (is_move && renamex_np(from.fileSystemRepresentation, to.fileSystemRepresentation, RENAME_EXCL) == 0) {
        note_step(batch, @"move", from, to);
        return YES;
    }
    if (is_move && errno != EXDEV) return NO;
    NSDictionary *before = is_move ? identity(from) : nil;
    BOOL check_tree = is_move && is_directory(from);
    NSString *contents = check_tree ? tree_stamp(from) : nil;
    if (!copy_to(from, to, batch)) return NO;
    BOOL intact = is_move && before && [before isEqual:identity(from)] && (!check_tree || [contents isEqual:tree_stamp(from)]);
    if (intact && [files removeItemAtPath:from error:nil]) {
        note_step(batch, @"move", from, to);
        return YES;
    }
    note_step(batch, @"copy", from, to);
    return !is_move;
}

void fx_transfer(const uint8_t *from, uint64_t from_len, const uint8_t *to, uint64_t to_len, int32_t is_move, uint64_t number) {
    Batch *batch = &batches[number % BATCHES];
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

static BOOL matches_step(NSDictionary *step, NSString *path) {
    NSDictionary *id = identity(path);
    if (!id) return NO;
    for (NSString *key in id) if (![id[key] isEqual:step[key]]) return NO;
    return ![step[@"tree"] length] || [tree_stamp(path) isEqual:step[@"tree"]];
}

static BOOL reverse_step(NSDictionary *step, Batch *batch) {
    NSString *from = step[@"to"], *to = step[@"from"];
    if (![from hasPrefix:@"/"] || ![to hasPrefix:@"/"]) return NO;
    NSString *kind = step[@"kind"];
    if ([kind isEqual:@"rmdir"]) {
        if (mkdir(to.fileSystemRepresentation, [step[@"mode"] unsignedShortValue] & 0777)) return NO;
        note_step(batch, @"mkdir", to, to);
        return YES;
    }
    if ([kind isEqual:@"mkdir"]) {
        NSDictionary *id = identity(from);
        struct stat st;
        if (![id[@"device"] isEqual:step[@"device"]] || ![id[@"inode"] isEqual:step[@"inode"]] ||
            lstat(from.fileSystemRepresentation, &st) || !S_ISDIR(st.st_mode) || rmdir(from.fileSystemRepresentation)) return NO;
        NSMutableDictionary *removed = [step mutableCopy];
        removed[@"kind"] = @"rmdir";
        removed[@"mode"] = @(st.st_mode & 07777);
        [steps[batch - batches] addObject:removed];
        return YES;
    }
    if (![kind isEqual:@"copy"] && ![kind isEqual:@"move"] && ![kind isEqual:@"trash"]) return NO;
    if (!matches_step(step, from)) return NO;
    if ([step[@"kind"] isEqual:@"copy"]) return to_trash(from, batch);
    if (is_there(to) || !is_parent(to.stringByDeletingLastPathComponent)) return NO;
    if (renamex_np(from.fileSystemRepresentation, to.fileSystemRepresentation, RENAME_EXCL)) {
        if (errno != EXDEV) return NO;
        // A file on another volume cannot be renamed. Copy only to a new path.
        BOOL check_tree = is_directory(from);
        NSString *contents = check_tree ? tree_stamp(from) : nil;
        if (!copy_to(from, to, batch)) return NO;
        if (!matches_step(step, from) || (check_tree && ![contents isEqual:tree_stamp(from)]) ||
            ![NSFileManager.defaultManager removeItemAtPath:from error:nil]) {
            note_step(batch, @"copy", from, to);
            return NO;
        }
    }
    note_step(batch, @"move", from, to);
    return YES;
}

static BOOL same_twin(NSDictionary *file) {
    NSString *path = file[@"path"];
    struct stat st;
    if (![path hasPrefix:@"/"] || lstat(path.fileSystemRepresentation, &st) || !S_ISREG(st.st_mode)) return NO;
#ifdef SF_DATALESS
    if (st.st_flags & SF_DATALESS) return NO;
#endif
    return [file[@"device"] isEqual:@((uint64_t)st.st_dev)] && [file[@"inode"] isEqual:@(st.st_ino)] &&
           [file[@"size"] isEqual:@(st.st_size)] && [file[@"time"] isEqual:@(stamp(st))];
}

static BOOL trash_twins(NSArray<NSDictionary *> *group, NSArray<NSString *> *marked, Batch *batch) {
    if (!marked.count || marked.count >= group.count) return NO;
    NSDictionary *kept = nil;
    NSMutableArray<NSDictionary *> *chosen = [NSMutableArray array];
    NSMutableSet<NSNumber *> *inodes = [NSMutableSet set];
    for (NSDictionary *file in group) {
        if (batch->stop || !same_twin(file) || [inodes containsObject:file[@"inode"]]) return NO;
        [inodes addObject:file[@"inode"]];
        if ([marked containsObject:file[@"path"]]) [chosen addObject:file];
        else if (!kept) kept = file;
    }
    if (!kept || chosen.count != marked.count) return NO;
    for (NSDictionary *file in chosen) {
        if (batch->stop || !same_twin(kept) || !same_twin(file) || !to_trash(file[@"path"], batch)) return NO;
    }
    return YES;
}

void fx_transfer_ops(uint64_t number, const uint8_t *json, uint64_t len) {
    Batch *batch = &batches[number % BATCHES];
    NSData *data = [NSData dataWithBytes:json length:len];
    batch->left++;
    dispatch_async(transfers(), ^{
        @autoreleasepool {
            NSArray *ops = [NSJSONSerialization JSONObjectWithData:data options:0 error:nil];
            NSMutableDictionary<NSString *, NSString *> *temporary = [NSMutableDictionary dictionary];
            for (NSDictionary *op in ops) {
                NSString *kind = op[@"kind"], *from = op[@"from"], *to = op[@"to"];
                BOOL ok = NO;
                if (!batch->stop) {
                    if ([kind isEqual:@"trash"]) ok = to_trash(from, batch);
                    if ([kind isEqual:@"twins"]) ok = trash_twins(op[@"group"], op[@"marked"], batch);
                    if ([kind isEqual:@"rename"] && !renamex_np(from.fileSystemRepresentation, to.fileSystemRepresentation, RENAME_EXCL)) {
                        note_step(batch, @"move", from, to);
                        if ([op[@"scratch"] boolValue]) temporary[to] = from;
                        [temporary removeObjectForKey:from];
                        ok = YES;
                    }
                    if ([kind isEqual:@"undo"]) ok = reverse_step(op[@"step"], batch);
                }
                if (!ok) {
                    batch->failed++;
                    [skipped[number % BATCHES] addObject:temporary[from] ?: from ?: @""];
                }
            }
            for (NSString *path in temporary) {
                NSString *original = temporary[path];
                if (!renamex_np(path.fileSystemRepresentation, original.fileSystemRepresentation, RENAME_EXCL)) {
                    NSIndexSet *undone = [steps[number % BATCHES] indexesOfObjectsPassingTest:^BOOL(NSDictionary *step, NSUInteger idx, BOOL *stop) {
                        (void)idx; (void)stop;
                        return [step[@"from"] isEqual:original] && [step[@"to"] isEqual:path];
                    }];
                    [steps[number % BATCHES] removeObjectsAtIndexes:undone];
                }
            }
        }
        batch->left--;
    });
}

void fx_transfer_seal(uint64_t number) {
    uint64_t i = number % BATCHES;
    batches[i].left++;
    dispatch_async(transfers(), ^{
        @autoreleasepool {
            reports[i] = [NSJSONSerialization dataWithJSONObject:@{@"steps": steps[i], @"skipped": skipped[i]} options:0 error:nil];
            steps[i] = nil;
            skipped[i] = nil;
            test_trash[i] = nil;
            allowed[i] = nil;
        }
        batches[i].left--;
    });
}

uint64_t fx_transfer_report(uint64_t number, uint8_t *out, uint64_t cap) {
    uint64_t i = number % BATCHES;
    if (batches[i].left) return 0;
    NSData *data = reports[i];
    if (out && cap >= data.length) {
        [data getBytes:out length:data.length];
        reports[i] = nil;
    }
    return data.length;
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

// A local listener for the answer of the browser after a login at Google. -1 on failure.
static _Atomic int32_t oauth_socket = -1;
static _Atomic bool oauth_cancelled = false;

int32_t fx_oauth_listen(uint32_t *port) {
    int fd = socket(AF_INET, SOCK_STREAM, 0);
    if (fd < 0) return -1;
    int one = 1;
    setsockopt(fd, SOL_SOCKET, SO_REUSEADDR, &one, sizeof one);
    struct sockaddr_in addr = {0};
    addr.sin_family = AF_INET;
    addr.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
    addr.sin_port = 0;
    if (bind(fd, (struct sockaddr *)&addr, sizeof addr) != 0 || listen(fd, 4) != 0) { close(fd); return -1; }
    socklen_t len = sizeof addr;
    if (getsockname(fd, (struct sockaddr *)&addr, &len) != 0) { close(fd); return -1; }
    *port = ntohs(addr.sin_port);
    atomic_store(&oauth_socket, fd);
    atomic_store(&oauth_cancelled, false);
    return fd;
}

void fx_oauth_cancel(void) { atomic_store(&oauth_cancelled, true); }

static int64_t now_ms(void) {
    struct timespec t;
    clock_gettime(CLOCK_MONOTONIC, &t);
    return (int64_t)t.tv_sec * 1000 + t.tv_nsec / 1000000;
}

// Waits for the query of the browser on the listener, answers the page and closes it. 0 on timeout or when stopped.
uint64_t fx_oauth_wait(int32_t fd, uint32_t seconds, uint8_t *out, uint64_t cap) {
    if (fd < 0) return 0;
    uint64_t found = 0;
    int64_t deadline = now_ms() + (int64_t)seconds * 1000;
    while (found == 0) {
        if (atomic_load(&oauth_cancelled)) break;
        int64_t left = deadline - now_ms();
        if (left <= 0) break;
        struct pollfd p = { fd, POLLIN, 0 };
        int wait = (int)(left < 100 ? left : 100);
        int ready = poll(&p, 1, wait);
        if (ready < 0) break;
        if (ready == 0) continue;
        int client = accept(fd, NULL, NULL);
        if (client < 0) continue;
        int no_sig = 1;
        setsockopt(client, SOL_SOCKET, SO_NOSIGPIPE, &no_sig, sizeof no_sig);
        struct timeval tv = { 5, 0 };
        setsockopt(client, SOL_SOCKET, SO_RCVTIMEO, &tv, sizeof tv);
        char buf[8192];
        ssize_t n = recv(client, buf, sizeof buf - 1, 0);
        if (n > 0) {
            buf[n] = 0;
            char *at = strchr(buf, ' ');
            if (at && strncmp(buf, "GET ", 4) == 0) {
                char *target = at + 1;
                char *end = strchr(target, ' ');
                if (end) *end = 0;
                char *q = strchr(target, '?');
                if (q) {
                    q++;
                    size_t len = strlen(q);
                    if (len > 0 && len < cap) { memcpy(out, q, len); found = len; }
                }
            }
        }
        const char *body = "Done, this page can be closed.";
        char reply[256];
        int rn = snprintf(reply, sizeof reply, "HTTP/1.1 200 OK\r\nContent-Type: text/plain\r\nContent-Length: %zu\r\nConnection: close\r\n\r\n%s", strlen(body), body);
        if (rn > 0) send(client, reply, (size_t)rn, 0);
        close(client);
    }
    if (atomic_load(&oauth_socket) == fd) atomic_store(&oauth_socket, -1);
    close(fd);
    return found;
}

void fx_oauth_close(int32_t fd) {
    if (fd < 0) return;
    if (atomic_load(&oauth_socket) == fd) atomic_store(&oauth_socket, -1);
    close(fd);
}

// Puts a secret in the keychain, through the input of `security -i` so that it is not in the list of processes.
int32_t fx_secret_set(const uint8_t *name, uint64_t len, const uint8_t *data, uint64_t data_len) {
    @autoreleasepool {
        NSString *key = [[NSString alloc] initWithBytes:name length:len encoding:NSUTF8StringEncoding];
        if (!key.length || data_len == 0 || data_len > 1000000) return 0;
        for (NSUInteger i = 0; i < key.length; i++) {
            unichar c = [key characterAtIndex:i];
            if (c <= ' ' || c == '"' || c == '\\') return 0;
        }
        NSMutableString *line = [NSMutableString stringWithFormat:@"add-generic-password -U -a tang -s %@ -X ", key];
        for (uint64_t i = 0; i < data_len; i++) [line appendFormat:@"%02x", data[i]];
        [line appendString:@"\n"];
        NSTask *task = [NSTask new];
        task.executableURL = [NSURL fileURLWithPath:@"/usr/bin/security"];
        task.arguments = @[ @"-i" ];
        NSPipe *input = [NSPipe pipe];
        NSPipe *error = [NSPipe pipe];
        task.standardInput = input;
        task.standardOutput = NSFileHandle.fileHandleWithNullDevice;
        task.standardError = error;
        if (![task launchAndReturnError:nil]) return 0;
        [input.fileHandleForWriting writeData:[line dataUsingEncoding:NSUTF8StringEncoding]];
        [input.fileHandleForWriting closeFile];
        NSData *err = [error.fileHandleForReading readDataToEndOfFile];
        [task waitUntilExit];
        return task.terminationStatus == 0 && err.length == 0 ? 1 : 0;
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
