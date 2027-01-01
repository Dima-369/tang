// `tang --show FILE` asks the running tang over a socket in the home of the user, which no other user and no page can reach.
#pragma once
#include <stdint.h>

// Makes the socket. Returns what the window has to watch, -1 when it can not be made. None of these wait.
int32_t fx_show_open(const uint8_t *path, uint64_t len);
// The path someone has sent, 0 as long as there is none. Then it waits for `fx_show_answer`.
uint64_t fx_show_next(uint8_t *out, uint64_t cap);
// Someone is connected whose path is not here yet.
int32_t fx_show_is_busy(void);
void fx_show_answer(const uint8_t *text, uint64_t len);

// The other side: sends the file and waits for the answer. 0 when nobody listens or answers.
uint64_t fx_show_send(const uint8_t *path, uint64_t len, const uint8_t *file, uint64_t file_len, uint8_t *out, uint64_t cap);
