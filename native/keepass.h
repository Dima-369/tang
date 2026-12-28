// The KeePass database: reads and writes KDBX 3.1 and 4 and keeps the open one. Its secrets stay here, the app only gets
// those it has to show.
#pragma once
#include <stdint.h>

// A question and its answer as JSON, see `answer_to` in keepass.m. "open", "look" and "change" take long, so they belong on a
// thread. The handle goes to `fx_keepass_take`.
uint64_t fx_keepass_ask(const uint8_t *json, uint64_t len, uint64_t *size);
// Copies the answer and frees it.
void fx_keepass_take(uint64_t answer, uint8_t *out, uint64_t cap);
// Hides the text from clipboard histories, and clears it after 30 seconds when nothing else was copied since.
void fx_keepass_copy(const uint8_t *text, uint64_t len);
// Only for tests: the password "tang test" instead of the keychain, and a clipboard of its own.
void fx_keepass_test(void);
