#pragma once
#include <stdint.h>

// Argon2 1.3 of RFC 9106, `kind` is 0 for Argon2d and 2 for Argon2id. `memory` is in KiB. False without enough memory.
_Bool argon2(int kind, const uint8_t *password, uint32_t password_len, const uint8_t *salt, uint32_t salt_len, const uint8_t *secret,
             uint32_t secret_len, const uint8_t *more, uint32_t more_len, uint32_t passes, uint32_t memory, uint32_t lanes, uint8_t *out,
             uint32_t out_len);
