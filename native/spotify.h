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

// The logo in the menu bar while Spotify plays. An empty text takes it away.
void fx_spotify_tray(const uint8_t *tip, uint64_t len);
// 1 when someone has clicked on it since the last call. The window is in front then.
int32_t fx_spotify_clicked(void);
