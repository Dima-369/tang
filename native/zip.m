#import <Foundation/Foundation.h>
#include <fcntl.h>
#include <locale.h>
#include <sys/stat.h>
#include <unistd.h>

// The macOS SDK links libarchive but does not ship its headers.
struct archive;
struct archive_entry;
extern struct archive *archive_read_new(void);
extern int archive_read_support_format_zip_seekable(struct archive *);
extern int archive_read_open_fd(struct archive *, int, size_t);
extern int archive_read_next_header(struct archive *, struct archive_entry **);
extern int archive_read_free(struct archive *);
extern mode_t archive_entry_filetype(struct archive_entry *);
extern int64_t archive_entry_size(struct archive_entry *);
extern const char *archive_entry_pathname_utf8(struct archive_entry *);
extern const char *archive_entry_pathname(struct archive_entry *);

enum { ARCHIVE_OK = 0, ARCHIVE_EOF = 1, ARCHIVE_WARN = -20, LARGEST = 8 };

// The seekable reader does not recognize an archive with no central directory entries.
static BOOL is_empty_zip(int fd, off_t size) {
    uint8_t end[22];
    if (pread(fd, end, sizeof end, 0) != sizeof end || memcmp(end, "PK\x05\x06", 4) != 0) return NO;
    for (size_t i = 4; i < 20; i++) if (end[i] != 0) return NO;
    return size == (off_t)sizeof end + end[20] + 256 * end[21];
}

static NSData *summary(int fd) {
    struct archive *a = archive_read_new();
    if (!a) return nil;
    if (archive_read_support_format_zip_seekable(a) != ARCHIVE_OK ||
        archive_read_open_fd(a, fd, 16384) != ARCHIVE_OK) {
        archive_read_free(a);
        return nil;
    }
    struct archive_entry *e;
    NSMutableArray<NSDictionary *> *largest = [NSMutableArray arrayWithCapacity:LARGEST];
    uint64_t count = 0, total = 0;
    int status;
    while ((status = archive_read_next_header(a, &e)) == ARCHIVE_OK || status == ARCHIVE_WARN) {
        @autoreleasepool {
            if (archive_entry_filetype(e) == S_IFDIR) continue;
            int64_t bytes = archive_entry_size(e);
            uint64_t size = bytes > 0 ? (uint64_t)bytes : 0;
            count++;
            total += MIN(size, UINT64_MAX - total);
            NSUInteger at = 0;
            while (at < largest.count && [largest[at][@"size"] unsignedLongLongValue] >= size) at++;
            if (at == LARGEST) continue;
            const char *path = archive_entry_pathname_utf8(e) ?: archive_entry_pathname(e);
            NSString *name = path ? [NSString stringWithUTF8String:path] : nil;
            if (name.length > 512) {
                NSRange end = [name rangeOfComposedCharacterSequenceAtIndex:511];
                name = [[name substringToIndex:end.location] stringByAppendingString:@"…"];
            }
            [largest insertObject:@{@"name": name ?: @"Unknown name", @"size": @(size)} atIndex:at];
            if (largest.count > LARGEST) [largest removeLastObject];
        }
    }
    archive_read_free(a);
    if (status != ARCHIVE_EOF) return nil;
    return [NSJSONSerialization dataWithJSONObject:@{@"count": @(count), @"total": @(total), @"largest": largest} options:0 error:NULL];
}

uint64_t fx_zip_summary(const uint8_t *path, uint64_t len, uint8_t *out, uint64_t cap) {
    @autoreleasepool {
        NSString *name = [[NSString alloc] initWithBytes:path length:len encoding:NSUTF8StringEncoding];
        if (!name) return 0;
        int fd = open(name.fileSystemRepresentation, O_RDONLY | O_NONBLOCK | O_CLOEXEC);
        if (fd < 0) return 0;
        struct stat st;
        NSData *data = nil;
        if (fstat(fd, &st) == 0 && S_ISREG(st.st_mode)) {
            locale_t utf8 = newlocale(LC_CTYPE_MASK, "en_US.UTF-8", NULL);
            locale_t old = utf8 ? uselocale(utf8) : NULL;
            data = is_empty_zip(fd, st.st_size) ? [@"{\"count\":0,\"total\":0,\"largest\":[]}" dataUsingEncoding:NSUTF8StringEncoding] : summary(fd);
            if (utf8) { uselocale(old); freelocale(utf8); }
        }
        close(fd);
        if (!data || data.length > cap) return 0;
        memcpy(out, data.bytes, data.length);
        return data.length;
    }
}
