// Counts what directories take on the disk, with all what is in them. It only reads names and sizes, never a file.
#pragma once
#include <stdint.h>

// Counts on its own queue, a count which still runs ends. The result is also written to the directory `keep`.
void fx_sizes_count(const uint8_t *path, uint64_t len, const uint8_t *keep, uint64_t keep_len);
// Gives the results of earlier counts, the oldest first.
void fx_sizes_load(const uint8_t *keep, uint64_t keep_len);
void fx_sizes_stop(void);
// Whole records, each ends with a 0. See `core/src/sizes.blood` for what they say. 0 when there is none.
uint64_t fx_sizes_take(uint8_t *out, uint64_t cap);
