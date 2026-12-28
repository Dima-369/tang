#import <AVFoundation/AVFoundation.h>
#import <ImageIO/ImageIO.h>
#import <VideoToolbox/VideoToolbox.h>
#include "video.h"

static NSString *text_of(const uint8_t *path, uint64_t len) {
    return [[NSString alloc] initWithBytes:path length:len encoding:NSUTF8StringEncoding] ?: @"";
}

// What a program writes, nil when it fails.
static NSData *output_of(NSArray<NSString *> *args) {
    NSTask *task = [NSTask new];
    task.executableURL = [NSURL fileURLWithPath:@"/usr/bin/env"];
    task.arguments = args;
    NSPipe *pipe = [NSPipe pipe];
    task.standardOutput = pipe;
    task.standardError = NSFileHandle.fileHandleWithNullDevice;
    task.standardInput = NSFileHandle.fileHandleWithNullDevice;
    if (![task launchAndReturnError:nil]) return nil;
    NSData *data = [pipe.fileHandleForReading readDataToEndOfFile];
    [task waitUntilExit];
    return task.terminationStatus == 0 ? data : nil;
}

#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"

static BOOL macos_reads(AVURLAsset *asset) { return asset.readable && [asset tracksWithMediaType:AVMediaTypeVideo].count > 0; }

uint64_t fx_video_length(const uint8_t *path, uint64_t len) {
    @autoreleasepool {
        NSString *file = text_of(path, len);
        AVURLAsset *asset = [AVURLAsset URLAssetWithURL:[NSURL fileURLWithPath:file] options:nil];
        if (macos_reads(asset)) {
            double seconds = CMTimeGetSeconds(asset.duration);
            if (seconds > 0) return (uint64_t)(seconds * 1000);
        }
        NSData *data = output_of(@[ @"ffprobe", @"-v", @"error", @"-select_streams", @"v:0", @"-show_entries",
                                    @"format=duration:stream=index", @"-of", @"json=c=1", file ]);
        NSDictionary *all = data ? [NSJSONSerialization JSONObjectWithData:data options:0 error:nil] : nil;
        if (![all isKindOfClass:NSDictionary.class] || [all[@"streams"] count] == 0) return 0;
        double seconds = [all[@"format"][@"duration"] doubleValue];
        return seconds > 0 ? (uint64_t)(seconds * 1000) : 0;
    }
}

static NSString *open_path;
static AVAssetImageGenerator *frames;
// What reads on while it plays, and the frame it is at.
static AVAssetReader *reader;
static AVAssetReaderVideoCompositionOutput *output;
static CMSampleBufferRef next_frame;
static uint64_t read_to;

static void stop_reading(void) {
    [reader cancelReading];
    reader = nil;
    output = nil;
    if (next_frame) CFRelease(next_frame);
    next_frame = NULL;
}

static BOOL read_from(AVAsset *asset, uint64_t ms) {
    stop_reading();
    reader = [AVAssetReader assetReaderWithAsset:asset error:nil];
    output = [AVAssetReaderVideoCompositionOutput
        assetReaderVideoCompositionOutputWithVideoTracks:[asset tracksWithMediaType:AVMediaTypeVideo]
                                           videoSettings:@{(id)kCVPixelBufferPixelFormatTypeKey : @(kCVPixelFormatType_32BGRA)}];
    // It turns the frames like the camera was held.
    output.videoComposition = [AVVideoComposition videoCompositionWithPropertiesOfAsset:asset];
    output.alwaysCopiesSampleData = NO;
    if (!reader || ![reader canAddOutput:output]) return NO;
    [reader addOutput:output];
    reader.timeRange = CMTimeRangeMake(CMTimeMake((int64_t)ms, 1000), kCMTimePositiveInfinity);
    return [reader startReading];
}

static CGImageRef copy_scaled(CGImageRef image, uint32_t edge) {
    size_t w = CGImageGetWidth(image), h = CGImageGetHeight(image);
    double by = (double)edge / MAX(w, h);
    if (by >= 1) return CGImageRetain(image);
    size_t to_w = MAX((size_t)(w * by), 1), to_h = MAX((size_t)(h * by), 1);
    CGColorSpaceRef srgb = CGColorSpaceCreateWithName(kCGColorSpaceSRGB);
    CGContextRef to = CGBitmapContextCreate(NULL, to_w, to_h, 8, 0, srgb, (CGBitmapInfo)kCGImageAlphaNoneSkipLast);
    CGColorSpaceRelease(srgb);
    if (!to) return NULL;
    CGContextSetInterpolationQuality(to, kCGInterpolationLow);
    CGContextDrawImage(to, CGRectMake(0, 0, to_w, to_h), image);
    CGImageRef made = CGBitmapContextCreateImage(to);
    CGContextRelease(to);
    return made;
}

// The frame at this time without a jump. It goes back only by starting again.
static CGImageRef copy_playing(AVAsset *asset, uint64_t ms, uint32_t edge) {
    if (!reader || ms < read_to || ms > read_to + 1000) {
        if (!read_from(asset, ms)) return NULL;
    }
    read_to = ms;
    for (;;) {
        CMSampleBufferRef one = [output copyNextSampleBuffer];
        if (!one) break;
        if (next_frame) CFRelease(next_frame);
        next_frame = one;
        if (CMTimeGetSeconds(CMSampleBufferGetPresentationTimeStamp(one)) * 1000 >= ms) break;
    }
    CVImageBufferRef pixels = next_frame ? CMSampleBufferGetImageBuffer(next_frame) : NULL;
    CGImageRef whole = NULL;
    if (!pixels || VTCreateCGImageFromCVPixelBuffer(pixels, NULL, &whole) != noErr) return NULL;
    CGImageRef image = copy_scaled(whole, edge);
    CGImageRelease(whole);
    return image;
}

static CGImageRef copy_with_ffmpeg(NSString *file, uint64_t ms, uint32_t edge) {
    NSString *size = [NSString stringWithFormat:@"scale='min(%u,iw)':'min(%u,ih)':force_original_aspect_ratio=decrease", edge, edge];
    NSData *data = output_of(@[ @"ffmpeg", @"-v", @"error", @"-ss", [NSString stringWithFormat:@"%.3f", ms / 1000.0], @"-i",
                                file, @"-frames:v", @"1", @"-vf", size, @"-c:v", @"bmp", @"-f", @"image2pipe", @"pipe:1" ]);
    if (!data.length) return NULL;
    CGImageSourceRef source = CGImageSourceCreateWithData((__bridge CFDataRef)data, NULL);
    if (!source) return NULL;
    CGImageRef image = CGImageSourceCreateImageAtIndex(source, 0, NULL);
    CFRelease(source);
    return image;
}

uint64_t fx_video_frame(const uint8_t *path, uint64_t len, uint64_t ms, uint32_t edge, int32_t is_playing, uint32_t *w, uint32_t *h) {
    @autoreleasepool {
        NSString *file = text_of(path, len);
        if (![file isEqualToString:open_path]) {
            AVURLAsset *asset = [AVURLAsset URLAssetWithURL:[NSURL fileURLWithPath:file] options:nil];
            stop_reading();
            open_path = file;
            frames = macos_reads(asset) ? [AVAssetImageGenerator assetImageGeneratorWithAsset:asset] : nil;
            frames.appliesPreferredTrackTransform = YES;
        }
        CGImageRef image = NULL;
        if (!is_playing) stop_reading();
        if (frames && is_playing) image = copy_playing(frames.asset, ms, edge);
        if (frames && !image) {
            CMTime at = CMTimeMake((int64_t)ms, 1000);
            frames.maximumSize = CGSizeMake(edge, edge);
            frames.requestedTimeToleranceBefore = kCMTimeZero;
            frames.requestedTimeToleranceAfter = kCMTimeZero;
            image = [frames copyCGImageAtTime:at actualTime:NULL error:nil];
            // The sound can be longer than the pictures.
            if (!image) {
                frames.requestedTimeToleranceBefore = kCMTimePositiveInfinity;
                image = [frames copyCGImageAtTime:at actualTime:NULL error:nil];
            }
        }
        for (uint64_t back = 0; !image && back <= 500 && back <= ms; back += 100) image = copy_with_ffmpeg(file, ms - back, edge);
        if (!image) return 0;
        *w = (uint32_t)CGImageGetWidth(image);
        *h = (uint32_t)CGImageGetHeight(image);
        return (uint64_t)(uintptr_t)image;
    }
}

#pragma clang diagnostic pop

void fx_video_done(void) {
    stop_reading();
    open_path = nil;
    frames = nil;
}
