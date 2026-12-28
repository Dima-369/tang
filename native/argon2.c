// Argon2 of RFC 9106 with the BLAKE2b of RFC 7693, for the key of KDBX 4. macOS has neither.
#define __STDC_WANT_LIB_EXT1__ 1
#include "argon2.h"
#include <dispatch/dispatch.h>
#include <stdlib.h>
#include <string.h>

typedef uint64_t u64;
typedef uint32_t u32;

static u64 turned(u64 x, int by) { return x >> by | x << (64 - by); }

static const u64 start[8] = {0x6a09e667f3bcc908, 0xbb67ae8584caa73b, 0x3c6ef372fe94f82b, 0xa54ff53a5f1d36f1, 0x510e527fade682d1, 0x9b05688c2b3e6c1f, 0x1f83d9abfb41bd6b, 0x5be0cd19137e2179};
static const uint8_t order[10][16] = {
    {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15}, {14, 10, 4, 8, 9, 15, 13, 6, 1, 12, 0, 2, 11, 7, 5, 3},
    {11, 8, 12, 0, 5, 2, 15, 13, 10, 14, 3, 6, 7, 1, 9, 4}, {7, 9, 3, 1, 13, 12, 11, 14, 2, 6, 5, 10, 4, 0, 15, 8},
    {9, 0, 5, 7, 2, 4, 10, 15, 14, 1, 11, 12, 6, 8, 3, 13}, {2, 12, 6, 10, 0, 11, 8, 3, 4, 13, 7, 5, 15, 14, 1, 9},
    {12, 5, 1, 15, 14, 13, 4, 10, 0, 7, 6, 3, 9, 2, 8, 11}, {13, 11, 7, 14, 12, 1, 3, 9, 5, 0, 15, 4, 8, 6, 2, 10},
    {6, 15, 14, 9, 11, 3, 0, 8, 12, 2, 13, 7, 1, 4, 10, 5}, {10, 2, 8, 4, 7, 6, 1, 5, 15, 11, 9, 14, 3, 12, 13, 0},
};

typedef struct { u64 h[8], count; uint8_t room[128]; u32 used, out_len; } Blake;

static void blake_block(Blake *b, int is_last) {
    u64 m[16], v[16];
    memcpy(m, b->room, 128);
    memcpy(v, b->h, 64);
    memcpy(v + 8, start, 64);
    v[12] ^= b->count;
    if (is_last) v[14] = ~v[14];
    for (int r = 0; r < 12; r++) {
        const uint8_t *s = order[r % 10];
#define MIX(a, b, c, d, x, y) \
    a += b + x, d = turned(d ^ a, 32), c += d, b = turned(b ^ c, 24), a += b + y, d = turned(d ^ a, 16), c += d, b = turned(b ^ c, 63)
        MIX(v[0], v[4], v[8], v[12], m[s[0]], m[s[1]]);
        MIX(v[1], v[5], v[9], v[13], m[s[2]], m[s[3]]);
        MIX(v[2], v[6], v[10], v[14], m[s[4]], m[s[5]]);
        MIX(v[3], v[7], v[11], v[15], m[s[6]], m[s[7]]);
        MIX(v[0], v[5], v[10], v[15], m[s[8]], m[s[9]]);
        MIX(v[1], v[6], v[11], v[12], m[s[10]], m[s[11]]);
        MIX(v[2], v[7], v[8], v[13], m[s[12]], m[s[13]]);
        MIX(v[3], v[4], v[9], v[14], m[s[14]], m[s[15]]);
    }
    for (int i = 0; i < 8; i++) b->h[i] ^= v[i] ^ v[i + 8];
}
static void blake_begin(Blake *b, u32 out_len) {
    memset(b, 0, sizeof *b);
    memcpy(b->h, start, 64);
    b->h[0] ^= 0x01010000 ^ out_len;
    b->out_len = out_len;
}
static void blake_add(Blake *b, const void *data, u64 len) {
    const uint8_t *from = data;
    while (len) {
        // The last block is only known at the end.
        if (b->used == 128) { b->count += 128; blake_block(b, 0); b->used = 0; }
        u32 n = 128 - b->used < len ? 128 - b->used : (u32)len;
        memcpy(b->room + b->used, from, n);
        b->used += n, from += n, len -= n;
    }
}
static void blake_number(Blake *b, u32 n) { blake_add(b, &n, 4); }
static void blake_end(Blake *b, uint8_t *out) {
    b->count += b->used;
    memset(b->room + b->used, 0, 128 - b->used);
    blake_block(b, 1);
    memcpy(out, b->h, b->out_len);
}

// H' of the RFC, any length.
static void long_hash(uint8_t *out, u32 out_len, const uint8_t *in, u32 len) {
    Blake b;
    blake_begin(&b, out_len < 64 ? out_len : 64);
    blake_number(&b, out_len);
    blake_add(&b, in, len);
    if (out_len <= 64) { blake_end(&b, out); return; }
    uint8_t one[64];
    blake_end(&b, one);
    while (out_len > 64) {
        memcpy(out, one, 32);
        out += 32, out_len -= 32;
        blake_begin(&b, out_len > 64 ? 64 : out_len);
        blake_add(&b, one, 64);
        blake_end(&b, one);
    }
    memcpy(out, one, out_len);
}

typedef struct { u64 v[128]; } Block;

static u64 product(u64 x, u64 y) { return x + y + 2 * (u64)(u32)x * (u32)y; }
#define STEP(a, b, c, d) \
    a = product(a, b), d = turned(d ^ a, 32), c = product(c, d), b = turned(b ^ c, 24), a = product(a, b), d = turned(d ^ a, 16), c = product(c, d), b = turned(b ^ c, 63)
#define ROUND(a, b, c, d, e, f, g, h, i, j, k, l, m, n, o, p) \
    STEP(a, e, i, m); STEP(b, f, j, n); STEP(c, g, k, o); STEP(d, h, l, p); \
    STEP(a, f, k, p); STEP(b, g, l, m); STEP(c, h, i, n); STEP(d, e, j, o)

static void compress(const Block *x, const Block *y, Block *out, int with_old) {
    Block r, z;
    for (int i = 0; i < 128; i++) r.v[i] = x->v[i] ^ y->v[i];
    z = r;
    u64 *q = z.v;
    for (int i = 0; i < 128; i += 16) {
        ROUND(q[i], q[i + 1], q[i + 2], q[i + 3], q[i + 4], q[i + 5], q[i + 6], q[i + 7], q[i + 8], q[i + 9], q[i + 10], q[i + 11], q[i + 12], q[i + 13], q[i + 14], q[i + 15]);
    }
    for (int i = 0; i < 16; i += 2) {
        ROUND(q[i], q[i + 1], q[i + 16], q[i + 17], q[i + 32], q[i + 33], q[i + 48], q[i + 49], q[i + 64], q[i + 65], q[i + 80], q[i + 81], q[i + 96], q[i + 97], q[i + 112], q[i + 113]);
    }
    for (int i = 0; i < 128; i++) out->v[i] = r.v[i] ^ z.v[i] ^ (with_old ? out->v[i] : 0);
}

typedef struct { Block *all; int kind; u32 passes, lanes, per_lane, segment, whole; } Work;

static void fill(const Work *w, u32 pass, u32 slice, u32 lane) {
    static const Block zero;
    int is_free = w->kind == 2 && pass == 0 && slice < 2;
    Block input = {{pass, lane, slice, w->whole, w->passes, (u64)w->kind}}, addresses;
    for (u32 i = pass == 0 && slice == 0 ? 2 : 0; i < w->segment; i++) {
        u32 column = slice * w->segment + i;
        Block *row = w->all + (u64)lane * w->per_lane;
        const Block *before = row + (column ? column - 1 : w->per_lane - 1);
        if (is_free && (i % 128 == 0 || (i == 2 && slice == 0))) {
            input.v[6] = i / 128 + 1;
            compress(&zero, &input, &addresses, 0);
            compress(&zero, &addresses, &addresses, 0);
        }
        u64 random = is_free ? addresses.v[i % 128] : before->v[0];
        u32 from = pass == 0 && slice == 0 ? lane : (u32)((random >> 32) % w->lanes);
        // The blocks which are ready: not the segments which are being filled in other lanes.
        u32 area = pass == 0 ? slice * w->segment : w->per_lane - w->segment;
        if (from == lane) area += i - 1; else if (i == 0) area -= 1;
        u64 x = (u32)random;
        x = x * x >> 32;
        u32 back = area - 1 - (u32)(area * x >> 32);
        u32 first = pass == 0 || slice == 3 ? 0 : (slice + 1) * w->segment;
        const Block *other = w->all + (u64)from * w->per_lane + ((u64)first + back) % w->per_lane;
        compress(before, other, row + column, pass > 0);
    }
}

_Bool argon2(int kind, const uint8_t *password, uint32_t password_len, const uint8_t *salt, uint32_t salt_len, const uint8_t *secret,
             uint32_t secret_len, const uint8_t *more, uint32_t more_len, uint32_t passes, uint32_t memory, uint32_t lanes, uint8_t *out,
             uint32_t out_len) {
    if (!passes || !lanes || lanes > 1024 || memory < 8 * lanes || out_len < 4) return 0;
    uint8_t seed[72];
    Blake b;
    blake_begin(&b, 64);
    blake_number(&b, lanes), blake_number(&b, out_len), blake_number(&b, memory), blake_number(&b, passes), blake_number(&b, 0x13), blake_number(&b, (u32)kind);
    blake_number(&b, password_len), blake_add(&b, password, password_len);
    blake_number(&b, salt_len), blake_add(&b, salt, salt_len);
    blake_number(&b, secret_len), blake_add(&b, secret, secret_len);
    blake_number(&b, more_len), blake_add(&b, more, more_len);
    blake_end(&b, seed);
    Work w = {.kind = kind, .passes = passes, .lanes = lanes, .segment = memory / (4 * lanes)};
    w.per_lane = w.segment * 4, w.whole = w.per_lane * lanes;
    w.all = malloc((u64)w.whole * sizeof(Block));
    if (!w.all) return 0;
    for (u32 lane = 0; lane < lanes; lane++) {
        for (u32 i = 0; i < 2; i++) {
            memcpy(seed + 64, &i, 4), memcpy(seed + 68, &lane, 4);
            long_hash((uint8_t *)(w.all + (u64)lane * w.per_lane + i), 1024, seed, 72);
        }
    }
    const Work *work = &w;
    for (u32 pass = 0; pass < passes; pass++) {
        for (u32 slice = 0; slice < 4; slice++) {
            dispatch_apply(lanes, DISPATCH_APPLY_AUTO, ^(size_t lane) { fill(work, pass, slice, (u32)lane); });
        }
    }
    Block last = w.all[w.per_lane - 1];
    for (u32 lane = 1; lane < lanes; lane++) for (int i = 0; i < 128; i++) last.v[i] ^= w.all[(u64)lane * w.per_lane + w.per_lane - 1].v[i];
    long_hash(out, out_len, (const uint8_t *)&last, 1024);
    memset_s(w.all, (u64)w.whole * sizeof(Block), 0, (u64)w.whole * sizeof(Block));
    memset_s(seed, sizeof seed, 0, sizeof seed);
    free(w.all);
    return 1;
}
