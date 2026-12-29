#include <copyfile.h>
#include <errno.h>
#include <fcntl.h>
#include <limits.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>

static int put(int fd, const uint8_t *data, size_t len) {
    while (len > 0) {
        ssize_t n = write(fd, data, len);
        if (n < 0 && errno == EINTR) continue;
        if (n <= 0) return errno ? errno : EIO;
        data += n;
        len -= (size_t)n;
    }
    return 0;
}

static int put_crlf(int fd, const uint8_t *data, size_t len) {
    enum { ROOM = 1 << 20 };
    uint8_t *out = malloc(ROOM);
    if (!out) return ENOMEM;
    int failed = 0;
    size_t n = 0;
    for (size_t i = 0; i < len && !failed; i++) {
        if (n + 2 > ROOM) {
            failed = put(fd, out, n);
            n = 0;
        }
        if (data[i] == '\n') out[n++] = '\r';
        out[n++] = data[i];
    }
    if (!failed) failed = put(fd, out, n);
    free(out);
    return failed;
}

/// All or nothing: writes beside the file and puts it in its place. The mode, the attributes and a link stay.
/// 0 or the errno.
int32_t fx_file_save(const uint8_t *path, size_t path_len, const uint8_t *data, size_t len, int32_t is_crlf) {
    char asked[PATH_MAX], to[PATH_MAX], next[PATH_MAX];
    if (path_len >= sizeof asked) return ENAMETOOLONG;
    memcpy(asked, path, path_len);
    asked[path_len] = 0;
    int is_there = realpath(asked, to) != NULL;
    if (!is_there) memcpy(to, asked, path_len + 1);
    if (is_there && access(to, W_OK) != 0) return errno;
    const char *slash = strrchr(to, '/');
    if (!slash) return EINVAL;
    int n = snprintf(next, sizeof next, "%.*s/.tang.XXXXXX", (int)(slash - to), to);
    if (n < 0 || (size_t)n >= sizeof next) return ENAMETOOLONG;
    int fd = mkstemp(next);
    if (fd < 0) return errno;
    int failed = is_crlf ? put_crlf(fd, data, len) : put(fd, data, len);
    if (!failed && is_there) {
        int from = open(to, O_RDONLY);
        if (from < 0 || fcopyfile(from, fd, NULL, COPYFILE_SECURITY | COPYFILE_XATTR) != 0) failed = errno;
        if (from >= 0) close(from);
        // That also took over when it was changed, so nobody would notice the new version.
        const struct timespec now[2] = {{.tv_nsec = UTIME_NOW}, {.tv_nsec = UTIME_NOW}};
        if (!failed && futimens(fd, now) != 0) failed = errno;
    } else if (!failed) {
        mode_t mask = umask(0);
        umask(mask);
        if (fchmod(fd, 0666 & ~mask) != 0) failed = errno;
    }
    if (!failed && fsync(fd) != 0) failed = errno;
    if (close(fd) != 0 && !failed) failed = errno;
    if (!failed && rename(next, to) != 0) failed = errno;
    if (failed) unlink(next);
    return failed;
}
