#import <CoreServices/CoreServices.h>
#import <Foundation/Foundation.h>
#include "agents.h"
#include <libproc.h>
#include <pthread.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

uint64_t fx_agents_below(uint32_t pid, uint32_t *out, uint64_t cap) {
    uint64_t n = 0;
    uint64_t next = 0;
    uint32_t of = pid;
    while (n < cap) {
        pid_t children[64];
        // Gives the number of processes, unlike the other calls of libproc.
        int got = proc_listchildpids((pid_t)of, children, sizeof children);
        for (int i = 0; i < got && i < 64 && n < cap; i++) {
            if (children[i] > 0) out[n++] = (uint32_t)children[i];
        }
        if (next >= n) break;
        of = out[next++];
    }
    return n;
}

uint64_t fx_agents_executable(uint8_t *out, uint64_t cap) {
    char path[PROC_PIDPATHINFO_MAXSIZE];
    if (proc_pidpath(getpid(), path, sizeof path) <= 0) return 0;
    size_t n = strnlen(path, sizeof path);
    if (n >= sizeof path || n > cap) return 0;
    memcpy(out, path, n);
    return n;
}

static pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;
static FSEventStreamRef stream;
static NSArray<NSString *> *watched;
static uint8_t *changed;
static uint64_t round_of_watch;

static void on_change(ConstFSEventStreamRef from, void *info, size_t n, void *paths, const FSEventStreamEventFlags flags[],
                      const FSEventStreamEventId ids[]) {
    (void)from;
    (void)flags;
    (void)ids;
    char **all = paths;
    pthread_mutex_lock(&lock);
    if ((uint64_t)(uintptr_t)info == round_of_watch) {
        for (NSUInteger k = 0; k < watched.count; k++) {
            const char *dir = watched[k].fileSystemRepresentation;
            size_t len = strlen(dir);
            for (size_t i = 0; i < n && !changed[k]; i++) {
                if (strncmp(all[i], dir, len) == 0 && (all[i][len] == '/' || all[i][len] == 0)) changed[k] = 1;
            }
        }
    }
    pthread_mutex_unlock(&lock);
}

void fx_agents_watch(const uint8_t *dirs, uint64_t len) {
    @autoreleasepool {
        NSString *text = [[NSString alloc] initWithBytes:dirs length:len encoding:NSUTF8StringEncoding];
        NSMutableArray<NSString *> *all = [NSMutableArray array];
        for (NSString *line in [text componentsSeparatedByString:@"\n"]) {
            // The events have the real path, also for a directory behind a link.
            char real[PATH_MAX];
            if (line.length) [all addObject:realpath(line.fileSystemRepresentation, real) ? @(real) : line];
        }
        if (stream) {
            FSEventStreamStop(stream);
            FSEventStreamInvalidate(stream);
            FSEventStreamRelease(stream);
            stream = NULL;
        }
        pthread_mutex_lock(&lock);
        round_of_watch++;
        watched = all;
        free(changed);
        changed = calloc(all.count + 1, 1);
        FSEventStreamContext context = {0, (void *)(uintptr_t)round_of_watch, NULL, NULL, NULL};
        pthread_mutex_unlock(&lock);
        if (!all.count) return;
        stream = FSEventStreamCreate(NULL, on_change, &context, (__bridge CFArrayRef)all, kFSEventStreamEventIdSinceNow, 0.5,
                                     kFSEventStreamCreateFlagNone);
        if (!stream) return;
        FSEventStreamSetDispatchQueue(stream, dispatch_get_global_queue(QOS_CLASS_UTILITY, 0));
        FSEventStreamStart(stream);
    }
}

uint64_t fx_agents_changed(uint8_t *out, uint64_t cap) {
    pthread_mutex_lock(&lock);
    uint64_t n = watched.count < cap ? watched.count : cap;
    if (n) {
        memcpy(out, changed, n);
        memset(changed, 0, n);
    }
    pthread_mutex_unlock(&lock);
    return n;
}
