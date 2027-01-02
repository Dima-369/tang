#include "twins.h"
#include <dispatch/dispatch.h>
#include <fcntl.h>
#include <fts.h>
#include <pthread.h>
#include <stdatomic.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>

typedef struct {
    char *path;
    uint64_t device, inode, size, group, sample;
    int64_t time;
    bool unreadable;
} File;

typedef struct {
    File *files;
    size_t count, cap;
    uint64_t run, unreadable;
    bool failed;
} Scan;

static pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;
static _Atomic uint64_t wanted;
static _Atomic uint64_t progress; // 0 before the number of candidates is known.
static _Atomic bool running;
static char *report;
static size_t length, sent;

static bool active(Scan *s) { return s->run == wanted; }

static int64_t stamp(const struct stat *st) {
    return (int64_t)st->st_mtimespec.tv_sec * 1000000000 + st->st_mtimespec.tv_nsec;
}

static bool dataless(const struct stat *st) {
    return (st->st_flags & SF_DATALESS) != 0;
}

static bool local_file(const struct stat *st) {
    return S_ISREG(st->st_mode) && st->st_size > 0 && !dataless(st);
}

static bool package(const char *name) {
    const char *ext = strrchr(name, '.');
    if (!strcmp(name, ".git") || !strcmp(name, "node_modules")) return true;
    if (!ext) return false;
    const char *kinds[] = {".app", ".appex", ".bundle", ".framework", ".pkg", ".xpc"};
    for (size_t i = 0; i < sizeof kinds / sizeof *kinds; i++)
        if (!strcasecmp(ext, kinds[i])) return true;
    return false;
}

static bool same(File *f, const struct stat *st) {
    return local_file(st) && f->size == (uint64_t)st->st_size && f->inode == st->st_ino &&
        f->device == (uint64_t)st->st_dev && f->time == stamp(st);
}

static void collect(Scan *s, char *path) {
    struct stat root;
    if (lstat(path, &root) || !S_ISDIR(root.st_mode) || package(strrchr(path, '/') ? strrchr(path, '/') + 1 : path)) {
        s->unreadable++;
        return;
    }
    if (dataless(&root)) return;
    char *paths[] = { path, NULL };
    FTS *walk = fts_open(paths, FTS_PHYSICAL | FTS_NOCHDIR | FTS_XDEV, NULL);
    if (!walk) { s->unreadable++; return; }
    for (FTSENT *e; active(s) && (e = fts_read(walk));) {
        if (e->fts_info == FTS_D && (dataless(e->fts_statp) || (e->fts_level > 0 && package(e->fts_name)))) { fts_set(walk, e, FTS_SKIP); continue; }
        if (e->fts_info == FTS_DNR || e->fts_info == FTS_ERR || e->fts_info == FTS_NS) { s->unreadable++; continue; }
        if (e->fts_info != FTS_F) continue;
        const struct stat *st = e->fts_statp;
        if (!local_file(st) || st->st_dev != root.st_dev) continue;
        if (s->count == s->cap) {
            size_t cap = s->cap ? s->cap * 2 : 1024;
            File *more = realloc(s->files, cap * sizeof *more);
            if (!more) { s->failed = true; break; }
            s->files = more;
            s->cap = cap;
        }
        char *name = strdup(e->fts_path);
        if (!name) { s->failed = true; break; }
        s->files[s->count++] = (File){ .path=name, .device=(uint64_t)st->st_dev, .inode=st->st_ino,
                                     .size=(uint64_t)st->st_size, .time=stamp(st) };
    }
    fts_close(walk);
}

static int number(uint64_t a, uint64_t b) { return (a > b) - (a < b); }
static int by_inode(const void *a, const void *b) {
    const File *x = a, *y = b;
    int n = number(x->inode, y->inode);
    return n ? n : strcmp(x->path, y->path);
}
static int by_size(const void *a, const void *b) {
    const File *x = a, *y = b;
    return number(x->size, y->size);
}
static int by_sample(const void *a, const void *b) {
    const File *x = a, *y = b;
    int n = number(x->sample, y->sample);
    return n ? n : strcmp(x->path, y->path);
}

static void unique(Scan *s) {
    if (s->count < 2) return;
    qsort(s->files, s->count, sizeof(File), by_inode);
    size_t keep = 1;
    for (size_t i = 1; i < s->count; i++) {
        if (s->files[i].inode == s->files[keep - 1].inode) { free(s->files[i].path); continue; }
        s->files[keep++] = s->files[i];
    }
    s->count = keep;
    qsort(s->files, s->count, sizeof(File), by_size);
}

static int opened(File *f) {
    int fd = open(f->path, O_RDONLY | O_NOFOLLOW | O_NONBLOCK);
    struct stat st;
    if (fd < 0) return -1;
    if (!fstat(fd, &st) && same(f, &st)) return fd;
    close(fd);
    return -1;
}

static bool unchanged(int fd, File *f) {
    struct stat st, now;
    return !fstat(fd, &st) && !lstat(f->path, &now) && same(f, &st) && same(f, &now);
}

static uint64_t hash(uint64_t h, const unsigned char *buf, size_t n) {
    for (size_t i = 0; i < n; i++) h = (h ^ buf[i]) * UINT64_C(1099511628211);
    return h;
}

static bool sample(File *f) {
    unsigned char data[4096];
    size_t n = f->size < sizeof data ? (size_t)f->size : sizeof data;
    int fd = opened(f);
    if (fd < 0) return false;
    bool ok = pread(fd, data, n, 0) == (ssize_t)n;
    uint64_t h = ok ? hash(UINT64_C(14695981039346656037), data, n) : 0;
    if (ok && f->size > n) {
        ok = pread(fd, data, n, (off_t)(f->size - n)) == (ssize_t)n;
        if (ok) h = hash(h, data, n);
    }
    ok = ok && unchanged(fd, f);
    close(fd);
    if (ok) f->sample = h;
    return ok;
}

static void unreadable(Scan *s, File *f) {
    if (f->unreadable) return;
    f->unreadable = true;
    s->unreadable++;
}

static bool equal(Scan *s, File *a, File *b) {
    unsigned char aa[65536], bb[65536];
    int x = opened(a), y = opened(b);
    if (x < 0) unreadable(s, a);
    if (y < 0) unreadable(s, b);
    bool same_bytes = x >= 0 && y >= 0;
    for (uint64_t at = 0; same_bytes && at < a->size; at += sizeof aa) {
        if (!active(s)) { same_bytes = false; break; }
        size_t n = a->size - at > sizeof aa ? sizeof aa : (size_t)(a->size - at);
        if (pread(x, aa, n, (off_t)at) != (ssize_t)n) unreadable(s, a);
        if (pread(y, bb, n, (off_t)at) != (ssize_t)n) unreadable(s, b);
        same_bytes = !a->unreadable && !b->unreadable && !memcmp(aa, bb, n);
    }
    if (x >= 0) { if (!unchanged(x, a)) unreadable(s, a); close(x); }
    if (y >= 0) { if (!unchanged(y, b)) unreadable(s, b); close(y); }
    return same_bytes && !a->unreadable && !b->unreadable;
}

static void find(Scan *s) {
    uint64_t group = 0;
    for (size_t i = 0, end; active(s) && i < s->count; i = end) {
        for (end = i + 1; end < s->count && s->files[end].size == s->files[i].size; end++) {}
        if (end - i > 1) {
            for (size_t j = i; active(s) && j < end; j++) {
                if (!sample(&s->files[j])) unreadable(s, &s->files[j]);
            }
            qsort(s->files + i, end - i, sizeof(File), by_sample);
            for (size_t j = i; active(s) && j + 1 < end; j++) {
                File *first = &s->files[j];
                if (first->group || first->unreadable) continue;
                for (size_t k = j + 1; active(s) && k < end && !first->unreadable && first->sample == s->files[k].sample; k++) {
                    File *next = &s->files[k];
                    if (next->group || next->unreadable) continue;
                    if (equal(s, first, next)) {
                        if (!first->group) first->group = ++group;
                        next->group = first->group;
                    }
                }
            }
        }
        if (active(s)) progress = (end * 100 / s->count) + 1;
    }
}

static void publish(Scan *s) {
    char *bytes = NULL;
    size_t n = 0;
    FILE *out = open_memstream(&bytes, &n);
    if (!out) return;
    for (size_t i = 0; active(s) && !s->failed && i < s->count; i++) {
        File *f = &s->files[i];
        if (!f->group) continue;
        fprintf(out, "P\t%llu\t%llu\t%llu\t%llu\t%lld\t%s", f->group, f->device, f->inode, f->size, f->time, f->path);
        fputc(0, out);
    }
    fprintf(out, "D\t%llu\t%d", s->unreadable, s->failed);
    fputc(0, out);
    fclose(out);
    pthread_mutex_lock(&lock);
    if (active(s)) { free(report); report = bytes; length = n; sent = 0; bytes = NULL; running = false; }
    pthread_mutex_unlock(&lock);
    free(bytes);
}

void fx_twins_start(const uint8_t *arg, uint64_t len) {
    char *path = strndup((const char *)arg, len);
    if (!path) return;
    static dispatch_queue_t queue;
    static dispatch_once_t once;
    dispatch_once(&once, ^{ queue = dispatch_queue_create("tang.twins", DISPATCH_QUEUE_SERIAL); });
    pthread_mutex_lock(&lock);
    uint64_t run = ++wanted;
    free(report); report = NULL; sent = length = 0; progress = 0; running = true;
    pthread_mutex_unlock(&lock);
    dispatch_async(queue, ^{
        Scan s = { .run = run };
        collect(&s, path);
        if (active(&s) && !s.failed) { unique(&s); find(&s); }
        if (active(&s)) publish(&s);
        for (size_t i = 0; i < s.count; i++) free(s.files[i].path);
        free(s.files);
        free(path);
    });
}

void fx_twins_stop(void) {
    pthread_mutex_lock(&lock);
    wanted++; running = false; progress = 0;
    free(report); report = NULL; length = sent = 0;
    pthread_mutex_unlock(&lock);
}

uint64_t fx_twins_progress(void) { return running ? progress : 0; }

uint64_t fx_twins_take(uint8_t *out, uint64_t room) {
    pthread_mutex_lock(&lock);
    size_t end = sent;
    while (end < length) {
        const char *next = memchr(report + end, 0, length - end);
        if (!next) break;
        size_t to = (size_t)(next - report) + 1;
        if (to - sent > room) break;
        end = to;
    }
    size_t n = end - sent;
    if (n) memcpy(out, report + sent, n);
    sent = end;
    if (sent == length && report) { free(report); report = NULL; sent = length = 0; }
    pthread_mutex_unlock(&lock);
    return n;
}
