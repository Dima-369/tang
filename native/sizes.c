#include "sizes.h"
#include <dirent.h>
#include <dispatch/dispatch.h>
#include <errno.h>
#include <fcntl.h>
#include <limits.h>
#include <pthread.h>
#include <stdatomic.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/attr.h>
#include <sys/resource.h>
#include <sys/stat.h>
#include <sys/vnode.h>
#include <time.h>
#include <unistd.h>

// What is smaller is only told of the directory which is counted, else the list would be very long.
enum { LARGE = 1000000, ROOM = 256 * 1024, KEPT = 20, DEEPEST = 400 };

typedef struct { char *data; size_t len, cap; } Text;
typedef struct { uint64_t bytes, files; int is_more; } Sum;
typedef struct { uint64_t *ids; size_t count, cap; } Seen;
typedef struct {
    uint64_t run;
    char path[PATH_MAX];
    size_t len;
    int is_whole_disk;
    dev_t disk;
    char *room;
    Seen seen;
    Text all;
} Walk;

static pthread_mutex_t lock = PTHREAD_MUTEX_INITIALIZER;
static Text news;
static _Atomic uint64_t wanted;

static void add(Text *to, const char *data, size_t len) {
    if (to->len + len > to->cap) {
        size_t cap = (to->len + len) * 2;
        char *more = realloc(to->data, cap);
        if (!more) return;
        to->data = more;
        to->cap = cap;
    }
    memcpy(to->data + to->len, data, len);
    to->len += len;
}

static void tell(Walk *w, const char *data, size_t len) {
    add(&w->all, data, len);
    pthread_mutex_lock(&lock);
    if (w->run == wanted) add(&news, data, len);
    pthread_mutex_unlock(&lock);
}

static void tell_size(Walk *w, Sum s) {
    char line[PATH_MAX + 80];
    int n = snprintf(line, sizeof line, "D\t%llu\t%llu\t%d\t%s", s.bytes, s.files, s.is_more, w->path);
    if (n > 0 && (size_t)n < sizeof line) tell(w, line, (size_t)n + 1);
}

// A file with several names counts once. True when it is new.
static int is_new(Seen *s, uint64_t id) {
    if ((s->count + 1) * 2 > s->cap) {
        size_t cap = s->cap ? s->cap * 2 : 1024;
        uint64_t *ids = calloc(cap, sizeof *ids);
        if (!ids) return 1;
        for (size_t i = 0; i < s->cap; i++) {
            if (!s->ids[i]) continue;
            size_t at = s->ids[i] * 0x9E3779B97F4A7C15u & (cap - 1);
            while (ids[at]) at = (at + 1) & (cap - 1);
            ids[at] = s->ids[i];
        }
        free(s->ids);
        s->ids = ids;
        s->cap = cap;
    }
    size_t at = id * 0x9E3779B97F4A7C15u & (s->cap - 1);
    while (s->ids[at]) {
        if (s->ids[at] == id) return 0;
        at = (at + 1) & (s->cap - 1);
    }
    s->ids[at] = id;
    s->count++;
    return 1;
}

// Puts a name behind the path. Returns the old length, or 0 when it is too long.
static size_t enter(Walk *w, const char *name) {
    size_t old = w->len, more = strlen(name), slash = w->path[old - 1] != '/';
    if (old + slash + more >= PATH_MAX) return 0;
    if (slash) w->path[old] = '/';
    memcpy(w->path + old + slash, name, more + 1);
    w->len = old + slash + more;
    return old;
}

static void leave(Walk *w, size_t old) { w->len = old; w->path[old] = 0; }

// The system shows the same files here a second time, and other disks.
static int is_twice(const char *path) { return !strcmp(path, "/System/Volumes") || !strcmp(path, "/Volumes") || !strcmp(path, "/dev"); }

static Sum walk(Walk *w, int depth) {
    Sum sum = {0};
    Text below = {0};
    int fd = open(w->path, O_RDONLY | O_DIRECTORY | O_NOFOLLOW | O_CLOEXEC);
    if (fd < 0) { sum.is_more = errno != ENOENT; return sum; }
    struct attrlist want = {
        .bitmapcount = ATTR_BIT_MAP_COUNT,
        .commonattr = ATTR_CMN_RETURNED_ATTRS | ATTR_CMN_NAME | ATTR_CMN_DEVID | ATTR_CMN_OBJTYPE | ATTR_CMN_FLAGS | ATTR_CMN_FILEID | ATTR_CMN_ERROR,
        .fileattr = ATTR_FILE_LINKCOUNT | ATTR_FILE_ALLOCSIZE,
    };
    for (;;) {
        if (w->run != wanted) break;
        int n = getattrlistbulk(fd, &want, w->room, ROOM, 0);
        if (n < 0 && errno == EINTR) continue;
        if (n < 0) sum.is_more = 1;
        if (n <= 0) break;
        char *entry = w->room;
        for (int i = 0; i < n; i++) {
            uint32_t size;
            memcpy(&size, entry, sizeof size);
            char *at = entry + sizeof size;
            entry += size;
            attribute_set_t has;
            memcpy(&has, at, sizeof has);
            at += sizeof has;
            uint32_t failed = 0, flags = 0, links = 1;
            const char *name = NULL;
            dev_t disk = w->disk;
            fsobj_type_t type = VNON;
            uint64_t id = 0;
            off_t bytes = 0;
#define GET(mask, set, to) if (has.set & (mask)) { memcpy(&to, at, sizeof to); at += sizeof to; }
            GET(ATTR_CMN_ERROR, commonattr, failed)
            if (has.commonattr & ATTR_CMN_NAME) {
                attrreference_t ref;
                memcpy(&ref, at, sizeof ref);
                name = at + ref.attr_dataoffset;
                at += sizeof ref;
            }
            GET(ATTR_CMN_DEVID, commonattr, disk)
            GET(ATTR_CMN_OBJTYPE, commonattr, type)
            GET(ATTR_CMN_FLAGS, commonattr, flags)
            GET(ATTR_CMN_FILEID, commonattr, id)
            GET(ATTR_FILE_LINKCOUNT, fileattr, links)
            GET(ATTR_FILE_ALLOCSIZE, fileattr, bytes)
#undef GET
            if (failed || !name) { sum.is_more = 1; continue; }
            if (type == VDIR) {
                // What is only in the cloud takes nothing, and reading it would load it.
                if (flags & SF_DATALESS || (!w->is_whole_disk && disk != w->disk)) continue;
                add(&below, name, strlen(name) + 1);
                continue;
            }
            if (links > 1 && id && !is_new(&w->seen, id)) continue;
            sum.bytes += (uint64_t)bytes;
            sum.files++;
            if (bytes < LARGE) continue;
            size_t old = enter(w, name);
            if (!old) continue;
            tell_size(w, (Sum){.bytes = (uint64_t)bytes, .files = 1});
            leave(w, old);
        }
    }
    close(fd);
    for (size_t i = 0; i < below.len && w->run == wanted; i += strlen(below.data + i) + 1) {
        size_t old = depth < DEEPEST ? enter(w, below.data + i) : 0;
        if (!old) { sum.is_more = 1; continue; }
        if (!w->is_whole_disk || !is_twice(w->path)) {
            Sum inner = walk(w, depth + 1);
            sum.bytes += inner.bytes;
            sum.files += inner.files;
            sum.is_more |= inner.is_more;
            // One which was not counted to its end has no size.
            if (w->run == wanted && (depth == 0 || inner.bytes >= LARGE)) tell_size(w, inner);
        }
        leave(w, old);
    }
    free(below.data);
    return sum;
}

static dispatch_queue_t queue(void) {
    static dispatch_queue_t made;
    static dispatch_once_t once;
    dispatch_once(&once, ^{
        made = dispatch_queue_create("tang.sizes", dispatch_queue_attr_make_with_qos_class(DISPATCH_QUEUE_SERIAL, QOS_CLASS_UTILITY, 0));
    });
    return made;
}

static char *text_of(const uint8_t *data, uint64_t len) { return strndup((const char *)data, len); }

// One file for each directory which was counted.
static void save(const Walk *w, const char *keep) {
    uint64_t hash = 0xCBF29CE484222325u;
    for (size_t i = 0; i < w->len; i++) hash = (hash ^ (uint8_t)w->path[i]) * 0x100000001B3u;
    char to[PATH_MAX], made[PATH_MAX];
    if (snprintf(to, sizeof to, "%s/%016llx", keep, hash) >= PATH_MAX || snprintf(made, sizeof made, "%s/.new", keep) >= PATH_MAX) return;
    mkdir(keep, 0700);
    int fd = open(made, O_WRONLY | O_CREAT | O_TRUNC | O_CLOEXEC, 0600);
    if (fd < 0) return;
    size_t done = 0;
    while (done < w->all.len) {
        ssize_t n = write(fd, w->all.data + done, w->all.len - done);
        if (n <= 0) break;
        done += (size_t)n;
    }
    close(fd);
    if (done == w->all.len) rename(made, to); else unlink(made);
}

void fx_sizes_count(const uint8_t *path, uint64_t len, const uint8_t *keep, uint64_t keep_len) {
    if (!len || len >= PATH_MAX) return;
    char *from = text_of(path, len), *to = text_of(keep, keep_len);
    uint64_t run = ++wanted;
    dispatch_async(queue(), ^{
        Walk *w = calloc(1, sizeof *w);
        struct stat root;
        if (w) w->room = malloc(ROOM);
        if (w && w->room && run == wanted) {
            // Gentle with the disk: behind all others, nothing is loaded from the cloud, and no time of access is written.
            setiopolicy_np(IOPOL_TYPE_DISK, IOPOL_SCOPE_THREAD, IOPOL_UTILITY);
            setiopolicy_np(IOPOL_TYPE_VFS_MATERIALIZE_DATALESS_FILES, IOPOL_SCOPE_THREAD, IOPOL_MATERIALIZE_DATALESS_FILES_OFF);
            setiopolicy_np(IOPOL_TYPE_VFS_ATIME_UPDATES, IOPOL_SCOPE_THREAD, IOPOL_ATIME_UPDATES_OFF);
            w->run = run;
            w->len = len;
            memcpy(w->path, from, len);
            w->is_whole_disk = !strcmp(from, "/");
            if (!stat(from, &root)) w->disk = root.st_dev;
            char line[PATH_MAX + 80];
            int n = snprintf(line, sizeof line, "R\t%lld\t%s", (long long)time(NULL), from);
            tell(w, line, (size_t)n + 1);
            Sum sum = walk(w, 0);
            if (run == wanted) {
                tell_size(w, sum);
                n = snprintf(line, sizeof line, "E\t%s", from);
                tell(w, line, (size_t)n + 1);
                save(w, to);
            }
        }
        if (w) { free(w->room); free(w->seen.ids); free(w->all.data); }
        free(w);
        free(from);
        free(to);
    });
}

typedef struct { char name[17]; time_t time; } Kept;
static int by_time(const void *a, const void *b) {
    time_t x = ((const Kept *)a)->time, y = ((const Kept *)b)->time;
    return (x > y) - (x < y);
}

void fx_sizes_load(const uint8_t *keep, uint64_t keep_len) {
    char *from = text_of(keep, keep_len);
    dispatch_async(queue(), ^{
        DIR *dir = opendir(from);
        Kept *all = NULL;
        size_t count = 0;
        for (struct dirent *e; dir && (e = readdir(dir));) {
            struct stat st;
            if (e->d_namlen != 16 || fstatat(dirfd(dir), e->d_name, &st, 0)) continue;
            Kept *more = realloc(all, (count + 1) * sizeof *all);
            if (!more) break;
            all = more;
            memcpy(all[count].name, e->d_name, 17);
            all[count++].time = st.st_mtime;
        }
        if (count) qsort(all, count, sizeof *all, by_time);
        for (size_t i = 0; i < count; i++) {
            if (i + KEPT < count) { unlinkat(dirfd(dir), all[i].name, 0); continue; }
            int fd = openat(dirfd(dir), all[i].name, O_RDONLY | O_CLOEXEC);
            if (fd < 0) continue;
            Text text = {0};
            char part[65536];
            for (ssize_t n; (n = read(fd, part, sizeof part)) > 0;) add(&text, part, (size_t)n);
            close(fd);
            // A whole file ends with a whole record.
            if (text.len && !text.data[text.len - 1]) {
                pthread_mutex_lock(&lock);
                add(&news, text.data, text.len);
                pthread_mutex_unlock(&lock);
            }
            free(text.data);
        }
        free(all);
        if (dir) closedir(dir);
        free(from);
    });
}

void fx_sizes_stop(void) { wanted++; }

uint64_t fx_sizes_take(uint8_t *out, uint64_t cap) {
    pthread_mutex_lock(&lock);
    size_t n = news.len < cap ? news.len : cap;
    while (n && news.data[n - 1]) n--;
    if (n) {
        memcpy(out, news.data, n);
        memmove(news.data, news.data + n, news.len - n);
        news.len -= n;
    }
    pthread_mutex_unlock(&lock);
    return n;
}
