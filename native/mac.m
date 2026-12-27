#import <AppKit/AppKit.h>
#import <ImageIO/ImageIO.h>
#import <QuickLookThumbnailing/QuickLookThumbnailing.h>
#include "mac.h"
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
    [QLThumbnailGenerator.sharedGenerator
        generateBestRepresentationForRequest:ask
                           completionHandler:^(QLThumbnailRepresentation *made, NSError *error) {
                               (void)error;
                               if (made.CGImage) image = CGImageRetain(made.CGImage);
                               dispatch_semaphore_signal(done);
                           }];
    // A late answer would write into a variable nobody reads, and leak one picture.
    if (dispatch_semaphore_wait(done, dispatch_time(DISPATCH_TIME_NOW, 10 * NSEC_PER_SEC))) {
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

uint64_t fx_picture(const uint8_t *path, uint64_t len, uint32_t edge, uint32_t *w, uint32_t *h, uint32_t *full_w,
                    uint32_t *full_h) {
    @autoreleasepool {
        NSURL *url = url_of(path, len);
        if (!url || edge == 0) return 0;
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

int32_t fx_trash(const uint8_t *path, uint64_t len) {
    @autoreleasepool {
        NSURL *url = url_of(path, len);
        return url && [NSFileManager.defaultManager trashItemAtURL:url resultingItemURL:nil error:nil];
    }
}

int32_t fx_open(const uint8_t *path, uint64_t len) {
    @autoreleasepool {
        NSURL *url = url_of(path, len);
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

int32_t fx_launch(const uint8_t *path, uint64_t len) {
    @autoreleasepool {
        static NSMutableDictionary<NSURL *, NSTask *> *started;
        if (!started) started = [NSMutableDictionary new];
        NSURL *url = url_of(path, len);
        if (!url || ![NSFileManager.defaultManager isExecutableFileAtPath:url.path]) return 0;
        NSTask *old = started[url];
        if (old.isRunning) {
            NSRunningApplication *app = [NSRunningApplication runningApplicationWithProcessIdentifier:old.processIdentifier];
            return [app activateWithOptions:NSApplicationActivateAllWindows];
        }
        NSTask *task = [NSTask new];
        task.executableURL = url;
        if (![task launchAndReturnError:nil]) return 0;
        started[url] = task;
        return 1;
    }
}
