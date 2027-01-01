// Compile with clang and native/mac.m. Pass a separate test volume to check cross-volume moves.
#import <Foundation/Foundation.h>
#include <assert.h>
#include <sys/stat.h>
#include <unistd.h>
#include "mac.h"

static void put(NSString *path, NSString *text) {
    assert([text writeToFile:path atomically:YES encoding:NSUTF8StringEncoding error:nil]);
}
static NSString *get(NSString *path) { return [NSString stringWithContentsOfFile:path encoding:NSUTF8StringEncoding error:nil]; }
static NSString *at(NSString *dir, NSString *n) { return [dir stringByAppendingPathComponent:n]; }
static void dir(NSString *path) { assert([NSFileManager.defaultManager createDirectoryAtPath:path withIntermediateDirectories:YES attributes:nil error:nil]); }
static void begin(uint64_t batch, NSString *trash) { fx_transfer_begin(batch, (const uint8_t *)trash.UTF8String, strlen(trash.UTF8String)); }
static void transfer(uint64_t batch, NSString *from, NSString *to, int move) {
    fx_transfer((const uint8_t *)from.UTF8String, strlen(from.UTF8String), (const uint8_t *)to.UTF8String, strlen(to.UTF8String), move, batch);
}
static void ops(uint64_t batch, NSArray *rows) {
    NSData *data = [NSJSONSerialization dataWithJSONObject:rows options:0 error:nil];
    fx_transfer_ops(batch, data.bytes, data.length);
}
static NSDictionary *finish(uint64_t batch, uint64_t expected_failures) {
    fx_transfer_seal(batch);
    uint64_t failed = 0;
    while(fx_transfer_left(batch, &failed)) usleep(1000);
    assert(failed == expected_failures);
    uint64_t count = fx_transfer_report(batch, NULL, 0);
    NSMutableData *data = [NSMutableData dataWithLength:count];
    assert(fx_transfer_report(batch, data.mutableBytes, count) == count);
    return [NSJSONSerialization JSONObjectWithData:data options:0 error:nil];
}
static NSDictionary *undo(uint64_t batch, NSString *trash, NSDictionary *report, uint64_t failed) {
    NSMutableArray *undo = [NSMutableArray array];
    for (NSDictionary *step in [report[@"steps"] reverseObjectEnumerator]) [undo addObject:@{@"kind": @"undo", @"from": step[@"to"], @"step": step}];
    begin(batch, trash);
    ops(batch, undo);
    return finish(batch, failed);
}
int main(int argc, const char *argv[]) {
    @autoreleasepool {
        char path[] = "/private/tmp/tang-native-undo-XXXXXX";
        NSString *root = [NSString stringWithUTF8String:mkdtemp(path)];
        NSString *trash = at(root, @"trash");
        NSString *from = at(root, @"from"), *to = at(root, @"to");
        dir(from); dir(to);
        put(at(from, @"fährte"), @"new");
        put(at(to, @"fährte"), @"old");
        put(at(to, @"keep"), @"keep");
        begin(1, trash);
        transfer(1, from, to, 1);
        NSDictionary *merged = finish(1, 0);
        assert([get(at(to, @"fährte")) isEqual:@"new"]);
        NSDictionary *rolled = undo(2, trash, merged, 0);
        assert([get(at(from, @"fährte")) isEqual:@"new"] && [get(at(to, @"fährte")) isEqual:@"old"]);
        undo(3, trash, rolled, 0);
        assert(!get(at(from, @"fährte")) && [get(at(to, @"fährte")) isEqual:@"new"]);
        NSString *copy = at(root, @"copy");
        begin(4, trash); transfer(4, to, copy, 0);
        NSDictionary *copied = finish(4, 0);
        put(at(copy, @"keep"), @"changed");
        undo(5, trash, copied, 1);
        assert([get(at(copy, @"keep")) isEqual:@"changed"]);
        NSString *gone = at(root, @"gone");
        put(gone, @"content");
        begin(6, trash); ops(6, @[@{@"kind":@"trash", @"from": gone}]);
        NSDictionary *trashed = finish(6, 0);
        put(gone, @"replacement");
        undo(7, trash, trashed, 1);
        assert([get(gone) isEqual:@"replacement"]);
        begin(8, trash);
        transfer(8, gone, at(root, @"moved"), 1);
        transfer(8, at(root, @"missing"), at(root, @"unused"), 1);
        NSDictionary *partial = finish(8, 1);
        assert([partial[@"steps"] count] == 1);
        undo(9, trash, partial, 0);
        assert([get(gone) isEqual:@"replacement"]);
        begin(10, trash);
        fx_transfer_stop(10);
        transfer(10, gone, at(root, @"stopped"), 1);
        assert([finish(10, 1)[@"steps"] count] == 0);
        assert([get(gone) isEqual:@"replacement"]);
        if (argc > 1) {
            NSString *volume = [NSString stringWithUTF8String:argv[1]];
            NSString *fixture = at(volume, NSUUID.UUID.UUIDString);
            dir(fixture);
            NSString *across = at(fixture, @"cross-volume");
            begin(11, trash); transfer(11, gone, across, 1);
            NSDictionary *moved = finish(11, 0);
            assert(!get(gone) && [get(across) isEqual:@"replacement"]);
            undo(12, trash, moved, 0);
            assert(!get(across) && [get(gone) isEqual:@"replacement"]);
            assert([NSFileManager.defaultManager removeItemAtPath:fixture error:nil]);
        }
        assert([NSFileManager.defaultManager removeItemAtPath:root error:nil]);
        puts("Native undo checks passed");
    }
}
