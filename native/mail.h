// The network and the disk of the mail app. All of it blocks, so never on the main thread.
#pragma once
#include <stdint.h>

// A TLS connection of Network.framework, the certificate is checked by macOS against the name of the host.
// 0 when it fails, `why` then has a text.
uint64_t fx_mail_open(const uint8_t *host, uint64_t len, uint32_t port, uint8_t *why, uint64_t cap, uint64_t *why_len);
// How many bytes came, 0 at the end or after an error, -1 when nothing came in time.
int64_t fx_mail_read(uint64_t wire, uint8_t *out, uint64_t cap, uint32_t timeout_ms);
int32_t fx_mail_write(uint64_t wire, const uint8_t *data, uint64_t len, uint32_t timeout_ms);
void fx_mail_close(uint64_t wire);
// Ends all connections, so that nothing waits for a server while the app quits.
void fx_mail_stop(void);
// Only for tests: accepts exactly the certificate with this SHA-256, and only from 127.0.0.1.
int32_t fx_mail_trust(const uint8_t *hex, uint64_t len);

// A text in any character set macOS knows, as UTF-8. Returns the length, or the needed one when it is larger than `cap`.
// -1 when the set is unknown or does not fit.
int64_t fx_mail_decode(const uint8_t *name, uint64_t name_len, const uint8_t *data, uint64_t len, uint8_t *out, uint64_t cap);
// Appended in one piece, so that two threads can write. Only this user can read it, the directory is made.
int32_t fx_mail_append(const uint8_t *path, uint64_t len, const uint8_t *data, uint64_t data_len);
int32_t fx_mail_uuid(uint8_t *out, uint64_t cap);
// Opens a link of the web, or with `is_page` a file in the browser. Does nothing while a certificate for tests is set.
int32_t fx_mail_link(const uint8_t *url, uint64_t len, int32_t is_page);
