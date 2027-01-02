#ifndef TANG_TWINS_H
#define TANG_TWINS_H
#include <stdint.h>
void fx_twins_start(const uint8_t *path, uint64_t len);
void fx_twins_stop(void);
uint64_t fx_twins_progress(void);
uint64_t fx_twins_take(uint8_t *out, uint64_t room);
#endif
