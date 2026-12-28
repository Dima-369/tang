#import <Foundation/Foundation.h>
#include "chess.h"
#include <errno.h>
#include <fcntl.h>
#include <signal.h>
#include <spawn.h>
#include <sys/stat.h>
#include <sys/wait.h>
#include <unistd.h>

typedef struct {
    pid_t pid;
    int in, out;
} engine_t;

static engine_t engines[2] = {{0, -1, -1}, {0, -1, -1}};

static void end_engine(engine_t *e) {
    if (e->in >= 0) close(e->in);
    if (e->out >= 0) close(e->out);
    if (e->pid > 0) {
        kill(e->pid, SIGKILL);
        waitpid(e->pid, NULL, 0);
    }
    *e = (engine_t){0, -1, -1};
}

int32_t fx_chess_start(uint32_t which, const uint8_t *path, uint64_t len, const uint8_t *option, uint64_t option_len) {
    engine_t *e = &engines[which & 1];
    end_engine(e);
    char file[1024], with[1100];
    if (len == 0 || len >= sizeof file || option_len >= sizeof with) return 0;
    memcpy(file, path, len);
    file[len] = 0;
    memcpy(with, option, option_len);
    with[option_len] = 0;
    int in[2], out[2];
    if (pipe(in) != 0) return 0;
    if (pipe(out) != 0) {
        close(in[0]);
        close(in[1]);
        return 0;
    }
    posix_spawn_file_actions_t files;
    posix_spawn_file_actions_init(&files);
    posix_spawn_file_actions_adddup2(&files, in[0], 0);
    posix_spawn_file_actions_adddup2(&files, out[1], 1);
    posix_spawn_file_actions_addopen(&files, 2, "/dev/null", O_WRONLY, 0);
    posix_spawnattr_t how;
    posix_spawnattr_init(&how);
    // The engine gets no other files, and no other child of this app gets the pipes.
    posix_spawnattr_setflags(&how, POSIX_SPAWN_CLOEXEC_DEFAULT);
    char *args[] = {file, option_len > 0 ? with : NULL, NULL};
    char *no_env[] = {NULL};
    pid_t made = 0;
    int error = posix_spawn(&made, file, &files, &how, args, no_env);
    posix_spawnattr_destroy(&how);
    posix_spawn_file_actions_destroy(&files);
    close(in[0]);
    close(out[1]);
    if (error != 0) {
        close(in[1]);
        close(out[0]);
        return 0;
    }
    *e = (engine_t){made, in[1], out[0]};
    int fds[] = {e->in, e->out};
    for (int i = 0; i < 2; i++) {
        fcntl(fds[i], F_SETFD, FD_CLOEXEC);
        fcntl(fds[i], F_SETFL, O_NONBLOCK);
    }
    fcntl(e->in, F_SETNOSIGPIPE, 1);
    return 1;
}

void fx_chess_stop(uint32_t which) { end_engine(&engines[which & 1]); }

uint32_t fx_chess_cores(void) { return (uint32_t)NSProcessInfo.processInfo.processorCount; }

int32_t fx_chess_send(uint32_t which, const uint8_t *text, uint64_t len) {
    int in = engines[which & 1].in;
    // The pipe has room for 64 KB, the engine reads at once.
    return in >= 0 && write(in, text, len) == (ssize_t)len;
}

int64_t fx_chess_read(uint32_t which, uint8_t *out, uint64_t cap) {
    engine_t *e = &engines[which & 1];
    if (e->out < 0) return -1;
    ssize_t n = read(e->out, out, cap);
    if (n > 0) return n;
    if (n < 0 && (errno == EAGAIN || errno == EINTR)) return 0;
    end_engine(e);
    return -1;
}

static dispatch_queue_t writer(void) {
    static dispatch_queue_t queue;
    static dispatch_once_t once;
    dispatch_once(&once, ^{ queue = dispatch_queue_create("bfiles.chess", DISPATCH_QUEUE_SERIAL); });
    return queue;
}

void fx_chess_keep(const uint8_t *path, uint64_t len, const uint8_t *data, uint64_t data_len, int32_t at_end) {
    NSString *to = [[NSString alloc] initWithBytes:path length:len encoding:NSUTF8StringEncoding];
    NSData *text = [NSData dataWithBytes:data length:data_len];
    if (!to) return;
    dispatch_async(writer(), ^{
        @autoreleasepool {
            [NSFileManager.defaultManager createDirectoryAtPath:to.stringByDeletingLastPathComponent
                                    withIntermediateDirectories:YES
                                                     attributes:@{NSFilePosixPermissions : @0700}
                                                          error:nil];
            if (!at_end) {
                [text writeToFile:to options:NSDataWritingAtomic error:nil];
                return;
            }
            int fd = open(to.fileSystemRepresentation, O_WRONLY | O_CREAT | O_APPEND | O_CLOEXEC, 0600);
            if (fd < 0) return;
            (void)!write(fd, text.bytes, text.length);
            close(fd);
        }
    });
}

void fx_chess_keep_all(void) { dispatch_sync(writer(), ^{}); }

// Lines of a key, a code and a name, sorted by the key.
static const char openings[] = {
#embed "chess_openings.tsv"
};

uint64_t fx_chess_opening(const uint8_t *key, uint64_t len, uint8_t *out, uint64_t cap) {
    size_t low = 0, high = sizeof openings;
    while (low < high) {
        size_t line = low + (high - low) / 2;
        while (line > low && openings[line - 1] != '\n') line--;
        const char *end = memchr(openings + line, '\n', sizeof openings - line);
        size_t next = end ? (size_t)(end - openings) + 1 : sizeof openings;
        const char *tab = memchr(openings + line, '\t', next - line);
        if (!tab) return 0;
        size_t n = (size_t)(tab - openings) - line;
        int order = memcmp(key, openings + line, n < len ? n : len);
        if (order == 0) order = len < n ? -1 : len > n;
        if (order == 0) {
            size_t size = next - 1 - (line + n + 1);
            if (size > cap) return 0;
            memcpy(out, tab + 1, size);
            return size;
        }
        if (order < 0) high = line;
        else low = next;
    }
    return 0;
}
