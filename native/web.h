// The pages of the browser app. Each tab is a view of WebKit in the window, between the picture of the app and what Blood
// draws as an overlay, so dialogs and notifications are above a page which goes on. All of it only on the main thread.
#pragma once
#include <stdint.h>

enum { FX_WEB_URL = 1, FX_WEB_TITLE, FX_WEB_LOADING, FX_WEB_LOADED, FX_WEB_FAILED, FX_WEB_NEW_TAB, FX_WEB_ANSWER, FX_WEB_ESCAPE, FX_WEB_COMMAND, FX_WEB_CLICKED, FX_WEB_EDIT, FX_WEB_ICON, FX_WEB_OVER };

// 1 when tabs can be opened. Without a window, like in a test, they are in one which nobody sees.
int32_t fx_web_attach(void);
// Each login has its own cookies, the empty one is shared by all others.
uint32_t fx_web_open(const uint8_t *login, uint64_t len);
// The page of an email: no scripts of its own, no cookies, no files, and its links are events of a new tab.
uint32_t fx_web_open_letter(void);
void fx_web_load_text(uint32_t tab, const uint8_t *html, uint64_t len);
// What is behind a page without a color.
void fx_web_paper(uint32_t tab, int32_t is_dark);
void fx_web_close(uint32_t tab);
int32_t fx_web_load(uint32_t tab, const uint8_t *url, uint64_t len);
// -1 back, 1 forward, 0 again.
void fx_web_go(uint32_t tab, int32_t where);
void fx_web_show(uint32_t tab, float x, float y, float w, float h);
// Only these stay seen, 0 is none.
void fx_web_hide_others(uint32_t one, uint32_t other, uint32_t third);
// The mouse is for the app: everywhere, or in the rectangle.
void fx_web_cover(int32_t all, float x, float y, float w, float h);
void fx_web_keyboard(uint32_t tab, int32_t on);
void fx_web_zoom(uint32_t tab, float by);
void fx_web_dark(uint32_t tab, int32_t on);
void fx_web_find(uint32_t tab, const uint8_t *text, uint64_t len, int32_t is_back);
void fx_web_inspect(uint32_t tab);
// Runs the script, the answer is an event with `request`.
void fx_web_eval(uint32_t tab, uint64_t request, const uint8_t *js, uint64_t len);
// How far it is loaded, 0 to 1, and with 1 and 2 in `ways` whether there is a page before and after.
float fx_web_state(uint32_t tab, uint32_t *ways);
// Loads a small picture, its event has 32 x 32 RGBA pixels, or nothing when there is none.
void fx_web_icon(uint32_t tab, const uint8_t *url, uint64_t len);
// The oldest event. A longer text than `cap` stays, `len` says how long it is.
int32_t fx_web_next(uint8_t *out, uint64_t cap, uint64_t *len, uint32_t *tab, uint64_t *request, int32_t *code);
