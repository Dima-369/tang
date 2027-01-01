#pragma once
#include <stddef.h>
#include <stdint.h>

/// The part of a line with one color: the first byte in the low 32 bits, then 24 bits for the length and 8 for the
/// style. The low 5 bits of the style are the color, 32 is bold and 64 italic.
typedef uint64_t FxSpan;

uint32_t fx_syntax_language(const uint8_t *name, size_t len);
uint64_t fx_syntax_open(uint32_t language);
void fx_syntax_edit(uint64_t id, uint64_t from, uint64_t to, const uint8_t *text, size_t len);
void fx_syntax_show(uint64_t id, uint64_t from, uint64_t to, const uint64_t *lines, size_t len);
uint64_t fx_syntax_take(uint64_t id, uint32_t wait_us, uint64_t *edits, uint64_t *is_last, uint64_t *out, size_t cap);
uint64_t fx_syntax_around(uint64_t id, uint64_t from, uint64_t to, uint64_t *a, uint64_t *b);
uint64_t fx_syntax_path(uint64_t id, uint64_t at, uint64_t *out, size_t cap);
uint64_t fx_syntax_outline(uint32_t language, const uint8_t *text, size_t len, uint64_t *out, size_t cap);
void fx_syntax_close(uint64_t id);
