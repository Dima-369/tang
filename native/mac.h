// What Blood does not have: the trash, other apps, and pictures only macOS can read.
#pragma once
#include <stdint.h>

#define DRAWN_EDGE 6144

// A picture of the file (HEIC, PDF, video, Office ...) with the longer side at most `edge`. 0 when there is none.
// `full_w` and `full_h` are the size of the whole picture, a drawing such as a PDF can be read up to `DRAWN_EDGE`.
// Blocks, so never on the main thread. The handle goes to `fx_picture_take`, which copies the RGBA pixels and frees it.
uint64_t fx_picture(const uint8_t *path, uint64_t len, uint32_t edge, uint32_t *w, uint32_t *h, uint32_t *full_w,
                    uint32_t *full_h);
int32_t fx_picture_take(uint64_t picture, uint8_t *out, uint64_t cap);

// Copies or moves on a queue of its own, one after the other. What is replaced goes to the trash, directories are merged.
void fx_transfer_begin(uint64_t number, const uint8_t *trash, uint64_t len);
void fx_transfer_ops(uint64_t number, const uint8_t *json, uint64_t len);
void fx_transfer_allow(uint64_t number, const uint8_t *json, uint64_t len);
void fx_transfer_seal(uint64_t number);
uint64_t fx_transfer_report(uint64_t number, uint8_t *out, uint64_t cap);
void fx_transfer(const uint8_t *from, uint64_t from_len, const uint8_t *to, uint64_t to_len, int32_t is_move, uint64_t number);
// What is copied at once has one `number`. How many of it are still to do, and how many failed.
uint64_t fx_transfer_left(uint64_t number, uint64_t *failed);
uint64_t fx_transfer_bytes(uint64_t number, uint64_t *all);
// What is copied at the moment goes away again, what is done stays.
void fx_transfer_stop(uint64_t number);
// The file is replaced at once, only this user can read it. Makes the directory.
int32_t fx_write_private(const uint8_t *path, uint64_t len, const uint8_t *data, uint64_t data_len);

// What the keychain has under this name, with the `security` tool. Returns the length, 0 when there is nothing.
uint64_t fx_secret(const uint8_t *name, uint64_t len, uint8_t *out, uint64_t cap);
// Puts a secret into the keychain under this name. 1 when it worked.
// A listener on 127.0.0.1 at a free port for the answer of the browser after a login at Google. -1 on failure.
int32_t fx_oauth_listen(uint32_t *port);
// Waits for the query of the browser, answers its page and closes the listener. 0 on timeout or when stopped.
uint64_t fx_oauth_wait(int32_t fd, uint32_t seconds, const uint8_t *state, uint64_t state_len, uint8_t *out, uint64_t cap);
void fx_oauth_close(int32_t fd);
// Stops a waiting login at its next check, so that the program can end.
void fx_oauth_cancel(void);
int32_t fx_oauth_proof(uint8_t *verifier, uint64_t vcap, uint8_t *challenge, uint64_t ccap);
// Waits for the answer of DeepL to a form and returns its length. The status is 0 without a connection.
uint64_t fx_translate(const uint8_t *key, uint64_t key_len, const uint8_t *body, uint64_t body_len, uint32_t *status, uint8_t *out, uint64_t cap);

// The window without a frame and its three buttons, over the whole screen below the menu bar or over its left half.
void fx_place_window(int32_t is_half);
// Whether the keys go to this app and not to another one.
int32_t fx_is_in_front(void);
void fx_focus_phone(int32_t pid);

int32_t fx_trash(const uint8_t *path, uint64_t len);
int32_t fx_open(const uint8_t *path, uint64_t len);
int32_t fx_reveal(const uint8_t *path, uint64_t len);
