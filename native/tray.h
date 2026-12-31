// The icons in the menu bar of macOS.
#pragma once
#include <stdint.h>

// Shows the drawing (an SVG) with a text for the mouse. Without a drawing the icon goes away. `which` is below 8.
void fx_tray(uint32_t which, const uint8_t *svg, uint64_t len, const uint8_t *tip, uint64_t tip_len);
// The icon someone has clicked on since the last call, -1 without one. The window is in front then.
int32_t fx_tray_clicked(void);
// What a global key of Hammerspoon has asked for since the last call, -1 without one: 0 by the distributed notification
// `tang.agents`, 1 by `tang.downloads`, 2 by `tang.keepass`.
int32_t fx_tray_wanted(void);
