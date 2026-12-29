// Z D: a small window above all apps, out of which files are dragged into another one.
#pragma once
#include <stdint.h>

// The files are given one after the other, then the window opens with all of them.
void fx_drag_add(const uint8_t *path, uint64_t len);
// 0 when there is no window of the app on the screen, as in tests.
int32_t fx_drag_open(int32_t is_light);
// 0 when it was not open.
int32_t fx_drag_close(void);
