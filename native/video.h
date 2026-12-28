// The length and single frames of a video. All of it blocks, so never on the main thread.
#pragma once
#include <stdint.h>

// Milliseconds, 0 when it is no video. Where macOS can not read it (MKV, WebM) ffprobe is asked.
uint64_t fx_video_length(const uint8_t *path, uint64_t len);
// The frame which is seen at this time, with the longer side at most `edge`. 0 when there is none, else the handle goes to
// `fx_picture_take`. For one video after the other, never from two threads at once.
// While it plays, the frames are read one after the other, which is much faster than a jump to each.
uint64_t fx_video_frame(const uint8_t *path, uint64_t len, uint64_t ms, uint32_t edge, int32_t is_playing, uint32_t *w, uint32_t *h);
// The length in ms, the width and the height as it is seen, then all tags: a name and its value in turn. Between them is the
// byte 0x1E. Returns how many bytes were written, 0 when it is no video.
uint64_t fx_video_facts(const uint8_t *path, uint64_t len, uint8_t *out, uint64_t cap);
// Like fx_video_frame, but from any thread, and the frame may be `slack` ms beside that time, which is much faster.
uint64_t fx_video_still(const uint8_t *path, uint64_t len, uint64_t ms, uint64_t slack, uint32_t edge, uint32_t *w, uint32_t *h);
// Lets the last video go.
void fx_video_done(void);
