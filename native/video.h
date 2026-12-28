// The length and single frames of a video. All of it blocks, so never on the main thread.
#pragma once
#include <stdint.h>

// Milliseconds, 0 when it is no video. Where macOS can not read it (MKV, WebM) ffprobe is asked.
uint64_t fx_video_length(const uint8_t *path, uint64_t len);
// The frame which is seen at this time, with the longer side at most `edge`. 0 when there is none, else the handle goes to
// `fx_picture_take`. For one video after the other, never from two threads at once.
// While it plays, the frames are read one after the other, which is much faster than a jump to each.
uint64_t fx_video_frame(const uint8_t *path, uint64_t len, uint64_t ms, uint32_t edge, int32_t is_playing, uint32_t *w, uint32_t *h);
// Lets the last video go.
void fx_video_done(void);
