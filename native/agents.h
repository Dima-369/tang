// For the agents app: which processes a shell has started, and which projects have changed.
#pragma once
#include <stdint.h>

// The processes below `pid`, the nearest first. Returns how many there are, at most `cap`.
uint64_t fx_agents_below(uint32_t pid, uint32_t *out, uint64_t cap);
// The path of tang, so tmux can start its status reader.
uint64_t fx_agents_executable(uint8_t *out, uint64_t cap);
// Watches these directories instead of those before, one per line. Costs nothing while nothing changes.
void fx_agents_watch(const uint8_t *dirs, uint64_t len);
// One byte for each watched directory, 1 when something in it has changed since the last call.
uint64_t fx_agents_changed(uint8_t *out, uint64_t cap);
