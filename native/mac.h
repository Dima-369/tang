// What Blood does not have: the trash, other apps, and pictures only macOS can read.
#pragma once
#include <stdint.h>

#define DRAWN_EDGE 6144

// A picture of the file (HEIC, PDF, video, Office ...) with the longer side at most `edge`. 0 when there is none.
// `full_w` and `full_h` are the size of the whole picture, a drawing such as a PDF can be read up to `DRAWN_EDGE`.
// Blocks, so never on the main thread. The handle goes to `fx_picture_take`, which copies the RGBA pixels and frees it.
uint64_t fx_picture(const uint8_t *path, uint64_t len, uint32_t edge, uint32_t *w, uint32_t *h, uint32_t *full_w,
                    uint32_t *full_h);
int32_t fx_picture_take(uint64_t picture, uint8_t *out, uint64_t cap);

int32_t fx_trash(const uint8_t *path, uint64_t len);
int32_t fx_open(const uint8_t *path, uint64_t len);
int32_t fx_reveal(const uint8_t *path, uint64_t len);
// Starts the program, or brings it to the front when this app has started it before.
int32_t fx_launch(const uint8_t *path, uint64_t len);
