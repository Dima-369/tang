// Watches a few directories, without what is below them.
#pragma once
#include <stdint.h>

// A descriptor which can be read when something has changed, -1 without one.
int32_t fx_folders_open(void);
// The directory of the slot from now on, an empty path ends it. 0 when it has to be looked at instead, like on a server.
int32_t fx_folder_watch(uint32_t slot, const uint8_t *path, uint64_t len);
// The slots with a change since the last call, a bit for each. Those in `gone` were moved or deleted themselves.
uint32_t fx_folders_changed(uint32_t *gone);
