// Tells when something is added to, taken from or renamed in the shown directories, and when the shown files are written.
#include "folders.h"
#include <fcntl.h>
#include <string.h>
#include <sys/event.h>
#include <sys/mount.h>
#include <sys/param.h>
#include <unistd.h>

enum { SLOTS = 16 };
static int queue = -1;
static int watched[SLOTS] = {[0 ... SLOTS - 1] = -1};

int32_t fx_folders_open(void) {
    if (queue < 0) {
        queue = kqueue();
        if (queue >= 0) fcntl(queue, F_SETFD, FD_CLOEXEC);
    }
    return queue;
}

int32_t fx_folder_watch(uint32_t slot, const uint8_t *path, uint64_t len) {
    if (queue < 0 || slot >= SLOTS || len >= PATH_MAX) return 0;
    // Closing it also takes it out of the queue.
    if (watched[slot] >= 0) close(watched[slot]);
    watched[slot] = -1;
    if (!len) return 0;
    char name[PATH_MAX];
    memcpy(name, path, len);
    name[len] = 0;
    int fd = open(name, O_EVTONLY | O_CLOEXEC);
    if (fd < 0) return 0;
    // What others change on a server is not told.
    struct statfs volume;
    struct kevent change;
    EV_SET(&change, fd, EVFILT_VNODE, EV_ADD | EV_CLEAR, NOTE_WRITE | NOTE_EXTEND | NOTE_DELETE | NOTE_RENAME | NOTE_REVOKE, 0, (void *)(uintptr_t)slot);
    if (fstatfs(fd, &volume) || !(volume.f_flags & MNT_LOCAL) || kevent(queue, &change, 1, NULL, 0, NULL) < 0) {
        close(fd);
        return 0;
    }
    watched[slot] = fd;
    return 1;
}

uint32_t fx_folders_changed(uint32_t *gone) {
    uint32_t changed = 0;
    *gone = 0;
    struct kevent events[SLOTS];
    struct timespec now = {0, 0};
    int n = queue < 0 ? 0 : kevent(queue, NULL, 0, events, SLOTS, &now);
    for (int i = 0; i < n; i++) {
        uint32_t slot = (uint32_t)(uintptr_t)events[i].udata;
        changed |= 1u << slot;
        if (events[i].fflags & (NOTE_DELETE | NOTE_RENAME | NOTE_REVOKE)) *gone |= 1u << slot;
    }
    return changed;
}
