#pragma once
#include <stdint.h>

// One request of HTTP. Blocks, so never on the main thread. `headers` is a line for each, like "Accept: text/html".
// `status` is that of the server, 0 when there is no answer, then the bytes say why. The handle goes to `fx_net_take`.
uint64_t fx_net_fetch(const uint8_t *method, uint64_t method_len, const uint8_t *url, uint64_t url_len, const uint8_t *headers,
                      uint64_t headers_len, const uint8_t *body, uint64_t body_len, uint32_t seconds, uint64_t most, uint32_t *status,
                      uint64_t *size);
// Copies the bytes and frees them.
void fx_net_take(uint64_t answer, uint8_t *out, uint64_t cap);
// Ends all requests, no new one begins.
void fx_net_stop(void);
