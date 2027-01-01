// Sound files: what is in them, and one player.
#pragma once
#include <stdint.h>

// Artist, album, milliseconds, sample rate, bits and channels, each on its own line. Returns the length, 0 when it is
// no sound. Blocks, so never on the main thread.
uint64_t fx_sound_facts(const uint8_t *path, uint64_t len, uint8_t *out, uint64_t cap);

// The player works on its own queue, so none of these wait for the disk.
// Starts at `permille` of the whole length, with the volume in percent.
void fx_sound_play(const uint8_t *path, uint64_t len, uint32_t permille, uint32_t volume);
void fx_sound_toggle(void);
void fx_sound_seek(uint64_t ms);
void fx_sound_volume(uint32_t percent);
void fx_sound_stop(void);
// 0 nothing, 1 loading, 2 playing, 3 paused, 4 ended, 5 failed.
int32_t fx_sound_state(uint64_t *at_ms, uint64_t *all_ms);

// The tile without a cover, the badges and the bar of the player. The handle goes to `fx_picture_take`.
// `which` 0 to 3, or an SVG when it has a text.
uint64_t fx_svg(const uint8_t *text, uint64_t len, uint32_t w, uint32_t h);
uint64_t fx_drawing(uint32_t which, uint32_t w, uint32_t h);

// A timer of Space T T is over: plays a sound of macOS, then the note of macOS and its dialog. All on queues
// of their own, so this does not wait.
void fx_alert(const uint8_t *text, uint64_t text_len, const uint8_t *dialog, uint64_t dialog_len);
