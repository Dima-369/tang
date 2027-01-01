// The texts which are copied in any app. What password managers mark as concealed is never read.
#pragma once
#include <stdint.h>

// 1 when there is a picture and no text. Only asks for the types.
int32_t fx_clip_is_image(const uint8_t *board, uint64_t len);
// Puts the picture of a file into the clipboard, 1 when it did. TANG_PASTEBOARD is another pasteboard for tests.
int32_t fx_clip_copy_image(const uint8_t *path, uint64_t path_len);
// Looks twice a second on a queue of its own. `board` is another pasteboard for tests, empty for the one of macOS.
void fx_clips_watch(const uint8_t *board, uint64_t len);
// The next copied text as the app, the seconds since 1970 and the text, with a zero between them. Returns its length, 0
// without one. What does not fit is left out.
uint64_t fx_clips_take(uint8_t *out, uint64_t cap);
