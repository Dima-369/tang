#include "show.h"
#include <errno.h>
#include <fcntl.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>
#include <sys/socket.h>
#include <sys/stat.h>
#include <sys/time.h>
#include <sys/un.h>
#include <time.h>
#include <unistd.h>

enum { LONGEST = 4096, WAIT_S = 2 };

static int listener = -1;
static int client = -1;
static time_t came;
static uint8_t text[LONGEST];
static size_t has;

static int address(struct sockaddr_un *at, const uint8_t *path, uint64_t len) {
    memset(at, 0, sizeof *at);
    at->sun_family = AF_UNIX;
    if (len == 0 || len >= sizeof at->sun_path) return 0;
    memcpy(at->sun_path, path, len);
    return 1;
}

static void hang_up(void) {
    if (client >= 0) close(client);
    client = -1;
    has = 0;
}

int32_t fx_show_open(const uint8_t *path, uint64_t len) {
    struct sockaddr_un at;
    if (!address(&at, path, len)) return -1;
    int fd = socket(AF_UNIX, SOCK_STREAM, 0);
    if (fd < 0) return -1;
    // The last tang left it here. Only a socket is taken away.
    struct stat st;
    if (lstat(at.sun_path, &st) == 0 && S_ISSOCK(st.st_mode)) unlink(at.sun_path);
    mode_t old = umask(077);
    int ok = bind(fd, (struct sockaddr *)&at, sizeof at) == 0;
    umask(old);
    if (!ok || listen(fd, 8) != 0 || fcntl(fd, F_SETFL, O_NONBLOCK) == -1 || fcntl(fd, F_SETFD, FD_CLOEXEC) == -1) {
        close(fd);
        return -1;
    }
    return listener = fd;
}

uint64_t fx_show_next(uint8_t *out, uint64_t cap) {
    if (listener < 0) return 0;
    if (client < 0) {
        client = accept(listener, NULL, NULL);
        if (client < 0) return 0;
        int on = 1;
        fcntl(client, F_SETFL, O_NONBLOCK);
        fcntl(client, F_SETFD, FD_CLOEXEC);
        setsockopt(client, SOL_SOCKET, SO_NOSIGPIPE, &on, sizeof on);
        came = time(NULL);
        has = 0;
    }
    for (;;) {
        ssize_t n = read(client, text + has, LONGEST - has);
        if (n > 0) {
            has += (size_t)n;
            if (has < LONGEST) continue;
        } else if (n < 0 && errno == EINTR) continue;
        else if (n < 0 && errno == EAGAIN && time(NULL) - came <= WAIT_S) return 0;
        else if (n == 0 && has > 0 && has <= cap) {
            memcpy(out, text, has);
            return has;
        }
        hang_up();
        return 0;
    }
}

int32_t fx_show_is_busy(void) { return client >= 0; }

void fx_show_answer(const uint8_t *answer, uint64_t len) {
    // So short that it always fits into the buffer of the socket.
    if (client >= 0) (void)write(client, answer, len);
    hang_up();
}

uint64_t fx_show_send(const uint8_t *path, uint64_t len, const uint8_t *file, uint64_t file_len, uint8_t *out, uint64_t cap) {
    struct sockaddr_un at;
    char typed[PATH_MAX], real[PATH_MAX];
    if (!address(&at, path, len) || file_len >= sizeof typed) return 0;
    memcpy(typed, file, file_len);
    typed[file_len] = 0;
    // Without "..", tang shows the directory.
    if (!realpath(typed, real)) return 0;
    file_len = strlen(real);
    int fd = socket(AF_UNIX, SOCK_STREAM, 0);
    if (fd < 0) return 0;
    struct timeval most = {.tv_sec = 5};
    int on = 1;
    setsockopt(fd, SOL_SOCKET, SO_RCVTIMEO, &most, sizeof most);
    setsockopt(fd, SOL_SOCKET, SO_NOSIGPIPE, &on, sizeof on);
    uint64_t got = 0;
    if (connect(fd, (struct sockaddr *)&at, sizeof at) == 0 && write(fd, real, file_len) == (ssize_t)file_len && shutdown(fd, SHUT_WR) == 0) {
        ssize_t n;
        while (got < cap && (n = read(fd, out + got, cap - got)) > 0) got += (uint64_t)n;
    }
    close(fd);
    return got;
}
