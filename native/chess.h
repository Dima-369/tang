// The chess engine on two pipes, the names of the openings, and writing files without waiting.
#pragma once
#include <stdint.h>

// `which` is 0 for the judge and 1 for the opponent. They end with this app, as their input is closed then.
// `option` is one argument, or empty.
int32_t fx_chess_start(uint32_t which, const uint8_t *path, uint64_t len, const uint8_t *option, uint64_t option_len);
void fx_chess_stop(uint32_t which);
uint32_t fx_chess_cores(void);
// Lines for its input. 0 when it is gone.
int32_t fx_chess_send(uint32_t which, const uint8_t *text, uint64_t len);
// What it has written, 0 when there is nothing new and -1 when it has ended. Never waits.
int64_t fx_chess_read(uint32_t which, uint8_t *out, uint64_t cap);

// Writes on a queue, one after the other. The file is replaced at once, or `data` is put at its end.
void fx_chess_keep(const uint8_t *path, uint64_t len, const uint8_t *data, uint64_t data_len, int32_t at_end);
// Until all is written, for the end of the app.
void fx_chess_keep_all(void);

// "D01\tRapport-Jobava System" of a position. Returns the length, 0 when it has no name.
uint64_t fx_chess_opening(const uint8_t *key, uint64_t len, uint8_t *out, uint64_t cap);
