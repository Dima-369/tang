#import <AVFoundation/AVFoundation.h>
#import <AudioToolbox/AudioToolbox.h>
#import <ImageIO/ImageIO.h>
#include <stdatomic.h>
#include "sound.h"
#include "sound_cover.h"

static NSURL *url_of(const uint8_t *path, uint64_t len) {
    NSString *s = [[NSString alloc] initWithBytes:path length:len encoding:NSUTF8StringEncoding];
    return s.length ? [NSURL fileURLWithPath:s] : nil;
}

// What is in a file.

static CFTypeRef copy_object(AudioFileID file, AudioFilePropertyID what) {
    CFTypeRef made = NULL;
    UInt32 size = sizeof made;
    return AudioFileGetProperty(file, what, &size, &made) == noErr ? made : NULL;
}

static NSString *one_line(id text) {
    if (![text isKindOfClass:NSString.class]) return @"";
    NSArray *parts = [text componentsSeparatedByCharactersInSet:NSCharacterSet.newlineCharacterSet];
    return [parts componentsJoinedByString:@" "];
}

uint64_t fx_sound_facts(const uint8_t *path, uint64_t len, uint8_t *out, uint64_t cap) {
    @autoreleasepool {
        NSURL *url = url_of(path, len);
        AudioFileID file = NULL;
        if (!url || AudioFileOpenURL((__bridge CFURLRef)url, kAudioFileReadPermission, 0, &file) != noErr) return 0;
        Float64 seconds = 0;
        UInt32 size = sizeof seconds;
        AudioFileGetProperty(file, kAudioFilePropertyEstimatedDuration, &size, &seconds);
        AudioStreamBasicDescription format = {0};
        size = sizeof format;
        AudioFileGetProperty(file, kAudioFilePropertyDataFormat, &size, &format);
        NSDictionary *info = CFBridgingRelease(copy_object(file, kAudioFilePropertyInfoDictionary));
        AudioFileClose(file);
        NSString *all = [NSString
            stringWithFormat:@"%@\n%@\n%llu\n%u\n%u\n%u", one_line(info[@kAFInfoDictionary_Artist]),
                             one_line(info[@kAFInfoDictionary_Album]), (uint64_t)(MAX(seconds, 0) * 1000),
                             (uint32_t)format.mSampleRate, format.mBitsPerChannel, format.mChannelsPerFrame];
        NSData *data = [all dataUsingEncoding:NSUTF8StringEncoding];
        if (data.length > cap) return 0;
        memcpy(out, data.bytes, data.length);
        return data.length;
    }
}

BOOL fx_is_sound(NSURL *url) {
    return [@[ @"mp3", @"m4a", @"opus", @"ogg", @"wav", @"flac" ] containsObject:url.pathExtension.lowercaseString];
}

NSData *fx_cover(NSURL *url) {
    AVURLAsset *asset = [AVURLAsset URLAssetWithURL:url options:nil];
    dispatch_semaphore_t done = dispatch_semaphore_create(0);
    [asset loadValuesAsynchronouslyForKeys:@[ @"commonMetadata" ]
                         completionHandler:^{
                             dispatch_semaphore_signal(done);
                         }];
    if (dispatch_semaphore_wait(done, dispatch_time(DISPATCH_TIME_NOW, 10 * NSEC_PER_SEC))) return nil;
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wdeprecated-declarations"
    if ([asset statusOfValueForKey:@"commonMetadata" error:nil] == AVKeyValueStatusLoaded) {
        for (AVMetadataItem *item in asset.commonMetadata) {
            if ([item.commonKey isEqualToString:AVMetadataCommonKeyArtwork] && item.dataValue.length) return item.dataValue;
        }
    }
#pragma clang diagnostic pop
    AudioFileID file = NULL;
    if (AudioFileOpenURL((__bridge CFURLRef)url, kAudioFileReadPermission, 0, &file) != noErr) return nil;
    NSData *art = CFBridgingRelease(copy_object(file, kAudioFilePropertyAlbumArtwork));
    AudioFileClose(file);
    return art;
}

// The player. Only its queue touches these.

static AVAudioPlayer *player;
static BOOL should_play, has_failed;
static atomic_int waiting;

static dispatch_queue_t queue(void) {
    static dispatch_queue_t made;
    static dispatch_once_t once;
    dispatch_once(&once, ^{
        made = dispatch_queue_create("tang.sound", DISPATCH_QUEUE_SERIAL);
    });
    return made;
}

static void later(dispatch_block_t work) {
    atomic_fetch_add(&waiting, 1);
    dispatch_async(queue(), ^{
        @autoreleasepool {
            work();
        }
        atomic_fetch_sub(&waiting, 1);
    });
}

void fx_sound_play(const uint8_t *path, uint64_t len, uint32_t permille, uint32_t volume) {
    @autoreleasepool {
        NSURL *url = url_of(path, len);
        later(^{
            [player stop];
            player = url ? [[AVAudioPlayer alloc] initWithContentsOfURL:url error:nil] : nil;
            player.volume = volume / 100.0f;
            if (permille) player.currentTime = player.duration * permille / 1000;
            should_play = [player play];
            has_failed = !should_play;
        });
    }
}

void fx_sound_toggle(void) {
    later(^{
        if (player.isPlaying) {
            [player pause];
            should_play = NO;
        } else {
            should_play = [player play];
        }
    });
}

void fx_sound_seek(uint64_t ms) {
    later(^{
        // Just before the end, so that it ends by itself.
        player.currentTime = MIN(ms / 1000.0, MAX(player.duration - 0.05, 0));
    });
}

void fx_sound_volume(uint32_t percent) {
    later(^{
        player.volume = percent / 100.0f;
    });
}

void fx_sound_stop(void) {
    later(^{
        [player stop];
        player = nil;
        should_play = has_failed = NO;
    });
}

int32_t fx_sound_state(uint64_t *at_ms, uint64_t *all_ms) {
    if (atomic_load(&waiting) > 0) return 1;
    __block int32_t state = 0;
    __block double at = 0, all = 0;
    dispatch_sync(queue(), ^{
        at = player.currentTime;
        all = player.duration;
        // At its end the player goes back to 0, but with Ogg and Opus it stays there and says that it plays.
        BOOL at_end = all > 0 && at >= all - 0.001;
        // Anywhere else macOS has paused it, for example without headphones.
        if (has_failed) state = 5;
        else if (!player) state = 0;
        else if (player.isPlaying && !at_end) state = 2;
        else state = should_play && (at == 0 || at_end) ? 4 : 3;
    });
    *at_ms = (uint64_t)(MAX(at, 0) * 1000);
    *all_ms = (uint64_t)(MAX(all, 0) * 1000);
    return state;
}

// The drawings. The icons are the ones of Lucide, on a field of 24 by 24.

static void gradient(CGContextRef to, CGPoint from, CGPoint end) {
    CGColorSpaceRef srgb = CGColorSpaceCreateWithName(kCGColorSpaceSRGB);
    const CGFloat colors[] = {0xFC / 255.0, 0x5C / 255.0, 0x7D / 255.0, 1, 0x6A / 255.0, 0x82 / 255.0, 0xFB / 255.0, 1};
    CGGradientRef made = CGGradientCreateWithColorComponents(srgb, colors, NULL, 2);
    CGContextDrawLinearGradient(to, made, from, end, 0);
    CGGradientRelease(made);
    CGColorSpaceRelease(srgb);
}

static void rounded(CGContextRef to, CGRect at, CGFloat radius) {
    CGPathRef path = CGPathCreateWithRoundedRect(at, radius, radius, NULL);
    CGContextAddPath(to, path);
    CGPathRelease(path);
}

// Puts the field of an icon in the middle, y goes down.
static void icon_field(CGContextRef to, CGFloat w, CGFloat size, CGFloat shift) {
    CGContextTranslateCTM(to, (w - size) / 2 + shift, (w - size) / 2);
    CGContextScaleCTM(to, size / 24, size / 24);
    CGContextSetRGBStrokeColor(to, 1, 1, 1, 1);
    CGContextSetLineWidth(to, 2);
    CGContextSetLineCap(to, kCGLineCapRound);
    CGContextSetLineJoin(to, kCGLineJoinRound);
}

static void tile(CGContextRef to, CGFloat w) {
    rounded(to, CGRectMake(0, 0, w, w), w * 14 / 64);
    CGContextClip(to);
    gradient(to, CGPointZero, CGPointMake(w, w));
    icon_field(to, w, w * 30 / 64, 0);
    CGContextMoveToPoint(to, 9, 18);
    CGContextAddLineToPoint(to, 9, 5);
    CGContextAddLineToPoint(to, 21, 3);
    CGContextAddLineToPoint(to, 21, 16);
    CGContextStrokePath(to);
    CGContextStrokeEllipseInRect(to, CGRectMake(3, 15, 6, 6));
    CGContextStrokeEllipseInRect(to, CGRectMake(15, 13, 6, 6));
}

static void badge(CGContextRef to, CGFloat w, BOOL is_playing) {
    CGContextSetRGBFillColor(to, 0x26 / 255.0, 0x26 / 255.0, 0x26 / 255.0, 1);
    CGContextFillEllipseInRect(to, CGRectMake(0, 0, w, w));
    if (is_playing) CGContextSetRGBFillColor(to, 0x22 / 255.0, 0xC5 / 255.0, 0x5E / 255.0, 1);
    else CGContextSetRGBFillColor(to, 0x0E / 255.0, 0xA5 / 255.0, 0xE9 / 255.0, 1);
    CGFloat rim = w * 2 / 26;
    CGContextFillEllipseInRect(to, CGRectMake(rim, rim, w - rim * 2, w - rim * 2));
    icon_field(to, w, w / 2, is_playing ? 0 : w / 26);
    if (is_playing) {
        rounded(to, CGRectMake(14, 4, 4, 16), 1);
        rounded(to, CGRectMake(6, 4, 4, 16), 1);
    } else {
        CGContextMoveToPoint(to, 6, 3);
        CGContextAddLineToPoint(to, 20, 12);
        CGContextAddLineToPoint(to, 6, 21);
        CGContextClosePath(to);
    }
    CGContextStrokePath(to);
}

uint64_t fx_drawing(uint32_t which, uint32_t w, uint32_t h) {
    CGColorSpaceRef srgb = CGColorSpaceCreateWithName(kCGColorSpaceSRGB);
    CGContextRef to = CGBitmapContextCreate(NULL, w, h, 8, w * 4, srgb,
                                            (CGBitmapInfo)kCGImageAlphaPremultipliedLast | kCGBitmapByteOrder32Big);
    CGColorSpaceRelease(srgb);
    if (!to) return 0;
    CGContextTranslateCTM(to, 0, h);
    CGContextScaleCTM(to, 1, -1);
    if (which == 0) tile(to, w);
    else if (which < 3) badge(to, w, which == 2);
    else {
        rounded(to, CGRectMake(0, 0, w, h), h / 2.0);
        CGContextClip(to);
        gradient(to, CGPointZero, CGPointMake(w, 0));
    }
    CGImageRef image = CGBitmapContextCreateImage(to);
    CGContextRelease(to);
    return (uint64_t)(uintptr_t)image;
}

// Space T T: a timer is over. The sound is one of macOS, the note and the dialog come from osascript.
static dispatch_queue_t alert_queue(void) {
    static dispatch_queue_t made;
    static dispatch_once_t once;
    dispatch_once(&once, ^{
        made = dispatch_queue_create("tang.alert", DISPATCH_QUEUE_SERIAL);
    });
    return made;
}

static void alert_script(NSString *script, NSArray<NSString *> *args) {
    NSTask *task = [NSTask new];
    task.executableURL = [NSURL fileURLWithPath:@"/usr/bin/osascript"];
    NSMutableArray<NSString *> *all = [NSMutableArray arrayWithObjects:@"-e", script, nil];
    [all addObjectsFromArray:args];
    task.arguments = all;
    task.standardOutput = NSFileHandle.fileHandleWithNullDevice;
    task.standardError = NSFileHandle.fileHandleWithNullDevice;
    if ([task launchAndReturnError:nil]) [task waitUntilExit];
}

// The sound always plays. An empty text is no notification, an empty dialog is no dialog: tang in front shows its own.
void fx_alert(const uint8_t *text, uint64_t text_len, const uint8_t *dialog, uint64_t dialog_len) {
    @autoreleasepool {
        NSString *note = text_len > 0 ? [[NSString alloc] initWithBytes:text length:text_len encoding:NSUTF8StringEncoding] : nil;
        NSString *box = dialog_len > 0 ? [[NSString alloc] initWithBytes:dialog length:dialog_len encoding:NSUTF8StringEncoding] : nil;
        NSString *title = @"tang";
        dispatch_async(alert_queue(), ^{
            @autoreleasepool {
                static AVAudioPlayer *bell;
                bell = [[AVAudioPlayer alloc] initWithContentsOfURL:[NSURL fileURLWithPath:@"/System/Library/Sounds/Glass.aiff"] error:nil];
                [bell play];
            }
            if (note) {
                NSString *said = note;
                dispatch_async(dispatch_get_global_queue(QOS_CLASS_UTILITY, 0), ^{
                    @autoreleasepool { alert_script(@"on run argv\ndisplay notification (item 1 of argv) with title (item 2 of argv)\nend run", @[ said, title ]); }
                });
            }
            if (box) {
                NSString *shown = box;
                dispatch_async(dispatch_get_global_queue(QOS_CLASS_UTILITY, 0), ^{
                    @autoreleasepool { alert_script(@"on run argv\ndisplay dialog (item 1 of argv) buttons {\"Dismiss\"} default button 1 with title (item 2 of argv)\nend run", @[ shown, title ]); }
                });
            }
        });
    }
}
