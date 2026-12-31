// A pipe wakes the window when the Telegram worker has an answer.
#include <fcntl.h>
#include <stdint.h>
#include <unistd.h>

static int pipe_ends[2] = {-1, -1};

void fx_telegram_close(void) {
    for (int i = 0; i < 2; i++) {
        if (pipe_ends[i] >= 0) close(pipe_ends[i]);
        pipe_ends[i] = -1;
    }
}

int32_t fx_telegram_open(void) {
    if (pipe(pipe_ends) != 0) return -1;
    for (int i = 0; i < 2; i++) {
        if (fcntl(pipe_ends[i], F_SETFL, O_NONBLOCK) == -1 || fcntl(pipe_ends[i], F_SETFD, FD_CLOEXEC) == -1) {
            fx_telegram_close();
            return -1;
        }
    }
    return pipe_ends[0];
}

void fx_telegram_wake(void) {
    if (pipe_ends[1] >= 0) (void)write(pipe_ends[1], "x", 1);
}

int32_t fx_telegram_drain(void) {
    char buf[4096];
    return pipe_ends[0] >= 0 && read(pipe_ends[0], buf, sizeof buf) > 0;
}
