// Reads PDFs with PDFKit. A document is only for the thread which has opened it.
#pragma once
#include <stdint.h>

// 0 when it is no PDF, `locked` is 1 when it needs a password.
uint64_t fx_pdf_open(const uint8_t *path, uint64_t len, uint32_t *pages, uint32_t *locked);
void fx_pdf_close(uint64_t pdf);
// In points, as the page is seen.
int32_t fx_pdf_size(uint64_t pdf, uint32_t page, float *w, float *h);
// The page on white, `w` pixels wide. The handle is for `fx_picture_take`.
uint64_t fx_pdf_draw(uint64_t pdf, uint32_t page, uint32_t w, uint32_t *made_w, uint32_t *made_h);
// How many characters the page has at most.
uint64_t fx_pdf_count(uint64_t pdf, uint32_t page);
// Their numbers in Unicode, and x, y, w and h of each in points from the top left corner. Line breaks have no size.
uint64_t fx_pdf_text(uint64_t pdf, uint32_t page, uint32_t *codes, uint64_t codes_len, float *boxes, uint64_t boxes_len);
