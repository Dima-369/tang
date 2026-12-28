// Spotify tells all apps when the track changes, starts or pauses. Its extension connects to the socket here.
#pragma once
#include <stdint.h>

// A descriptor which can be read when there is any news, -1 without one.
int32_t fx_spotify_listen(void);
// 1 when Spotify said something since the last call.
int32_t fx_spotify_news(void);

// Waits for the extension on this port of 127.0.0.1. Only the Spotify app may connect, no page of a browser.
void fx_spotify_serve(uint32_t port);
// Counts the connections, 0 while there is none.
uint32_t fx_spotify_connected(void);
void fx_spotify_send(const uint8_t *text, uint64_t len);
// The length of the next message, 0 without one. It is only taken away when it fits.
uint64_t fx_spotify_take(uint8_t *out, uint64_t cap);
void fx_spotify_stop(void);

// Loads a cover into a file and waits for it, 1 when it is there. The connection stays open for the next one. Safe on every thread.
int32_t fx_spotify_cover(const uint8_t *url, uint64_t url_len, const uint8_t *path, uint64_t path_len);
