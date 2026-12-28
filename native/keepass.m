// KDBX: https://keepass.info/help/kb/kdbx.html. The XML is changed in place, so what this file does not know stays as it is.
#import <AppKit/AppKit.h>
#import <CommonCrypto/CommonCrypto.h>
#include <sys/stat.h>
#include <zlib.h>
#include "argon2.h"
#include "keepass.h"

#define KEEP_BACKUPS 30
#define CLEAR_AFTER 30

typedef NS_ENUM(uint8_t, Field) { FieldEnd, FieldCipher = 2, FieldPacked, FieldSeed, FieldKeySeed, FieldRounds, FieldIv, FieldStreamKey, FieldStart, FieldStream, FieldKdf };
enum { StreamSalsa = 2, StreamChaCha = 3 };

// The parts of a file.

static uint32_t u32_at(NSData *d, NSUInteger at) { uint32_t n = 0; if (at + 4 <= d.length) memcpy(&n, d.bytes + at, 4); return n; }
static uint64_t u64_at(NSData *d, NSUInteger at) { uint64_t n = 0; if (at + 8 <= d.length) memcpy(&n, d.bytes + at, 8); return n; }
static NSData *part(NSData *d, NSUInteger at, NSUInteger len) { return at <= d.length && len <= d.length - at ? [d subdataWithRange:NSMakeRange(at, len)] : nil; }
static NSData *random_bytes(NSUInteger n) { NSMutableData *d = [NSMutableData dataWithLength:n]; arc4random_buf(d.mutableBytes, n); return d; }

static NSMutableData *sha256(NSArray<NSData *> *all) {
    CC_SHA256_CTX c;
    CC_SHA256_Init(&c);
    for (NSData *d in all) CC_SHA256_Update(&c, d.bytes, (CC_LONG)d.length);
    NSMutableData *out = [NSMutableData dataWithLength:32];
    CC_SHA256_Final(out.mutableBytes, &c);
    return out;
}
static NSMutableData *sha512(NSArray<NSData *> *all) {
    CC_SHA512_CTX c;
    CC_SHA512_Init(&c);
    for (NSData *d in all) CC_SHA512_Update(&c, d.bytes, (CC_LONG)d.length);
    NSMutableData *out = [NSMutableData dataWithLength:64];
    CC_SHA512_Final(out.mutableBytes, &c);
    return out;
}
static NSData *hmac256(NSData *key, NSArray<NSData *> *all) {
    CCHmacContext c;
    CCHmacInit(&c, kCCHmacAlgSHA256, key.bytes, key.length);
    for (NSData *d in all) CCHmacUpdate(&c, d.bytes, d.length);
    NSMutableData *out = [NSMutableData dataWithLength:32];
    CCHmacFinal(&c, out.mutableBytes);
    return out;
}
static NSString *hex_of(NSData *d) {
    NSMutableString *out = [NSMutableString new];
    for (NSUInteger i = 0; i < d.length; i++) [out appendFormat:@"%02x", ((const uint8_t *)d.bytes)[i]];
    return out;
}

// Salsa20 and ChaCha20, both xor a stream of blocks of 64 bytes.

typedef struct { uint32_t state[16]; uint8_t block[64]; int used, is_chacha; } Stream;

#define TURN(x, n) ((x) << (n) | (x) >> (32 - (n)))
static void next_block(Stream *s) {
    uint32_t x[16];
    memcpy(x, s->state, 64);
    for (int i = 0; i < 10; i++) {
        if (s->is_chacha) {
#define QUARTER(a, b, c, d) \
    x[a] += x[b], x[d] = TURN(x[d] ^ x[a], 16), x[c] += x[d], x[b] = TURN(x[b] ^ x[c], 12), x[a] += x[b], x[d] = TURN(x[d] ^ x[a], 8), x[c] += x[d], x[b] = TURN(x[b] ^ x[c], 7)
            QUARTER(0, 4, 8, 12); QUARTER(1, 5, 9, 13); QUARTER(2, 6, 10, 14); QUARTER(3, 7, 11, 15);
            QUARTER(0, 5, 10, 15); QUARTER(1, 6, 11, 12); QUARTER(2, 7, 8, 13); QUARTER(3, 4, 9, 14);
        } else {
#define SALSA(a, b, c, d) \
    x[b] ^= TURN(x[a] + x[d], 7), x[c] ^= TURN(x[b] + x[a], 9), x[d] ^= TURN(x[c] + x[b], 13), x[a] ^= TURN(x[d] + x[c], 18)
            SALSA(0, 4, 8, 12); SALSA(5, 9, 13, 1); SALSA(10, 14, 2, 6); SALSA(15, 3, 7, 11);
            SALSA(0, 1, 2, 3); SALSA(5, 6, 7, 4); SALSA(10, 11, 8, 9); SALSA(15, 12, 13, 14);
        }
    }
    for (int i = 0; i < 16; i++) x[i] += s->state[i];
    memcpy(s->block, x, 64);
    int low = s->is_chacha ? 12 : 8;
    if (++s->state[low] == 0 && !s->is_chacha) s->state[low + 1]++;
    s->used = 0;
}
static void add_stream(Stream *s, uint8_t *data, NSUInteger len) {
    for (NSUInteger i = 0; i < len; i++) {
        if (s->used == 64) next_block(s);
        data[i] ^= s->block[s->used++];
    }
}
static Stream chacha(const uint8_t *key, const uint8_t *nonce) {
    Stream s = {.state = {0x61707865, 0x3320646e, 0x79622d32, 0x6b206574}, .used = 64, .is_chacha = 1};
    memcpy(s.state + 4, key, 32);
    memcpy(s.state + 13, nonce, 12);
    return s;
}
static Stream salsa(const uint8_t *key, const uint8_t *nonce) {
    Stream s = {.state = {[0] = 0x61707865, [5] = 0x3320646e, [10] = 0x79622d32, [15] = 0x6b206574}, .used = 64};
    memcpy(s.state + 1, key, 16);
    memcpy(s.state + 6, nonce, 8);
    memcpy(s.state + 11, key + 16, 16);
    return s;
}
// The stream over all protected values.
static Stream inner_stream(uint32_t kind, NSData *key) {
    if (kind == StreamChaCha) {
        const uint8_t *h = sha512(@[ key ]).bytes;
        return chacha(h, h + 32);
    }
    static const uint8_t nonce[] = {0xE8, 0x30, 0x09, 0x4B, 0x97, 0x20, 0x5D, 0x2A};
    return salsa(sha256(@[ key ]).bytes, nonce);
}

static NSData *unpacked(NSData *d) {
    z_stream z = {.next_in = (Bytef *)d.bytes, .avail_in = (uInt)d.length};
    if (inflateInit2(&z, 31) != Z_OK) return nil;
    NSMutableData *out = [NSMutableData dataWithLength:MAX(d.length * 4, 65536u)];
    int code;
    do {
        if (z.total_out == out.length) [out increaseLengthBy:out.length];
        z.next_out = (Bytef *)out.mutableBytes + z.total_out, z.avail_out = (uInt)MIN(out.length - z.total_out, UINT32_MAX);
        code = inflate(&z, Z_NO_FLUSH);
    } while (code == Z_OK);
    out.length = z.total_out;
    inflateEnd(&z);
    return code == Z_STREAM_END ? out : nil;
}
static NSData *packed(NSData *d) {
    z_stream z = {.next_in = (Bytef *)d.bytes, .avail_in = (uInt)d.length};
    if (deflateInit2(&z, Z_DEFAULT_COMPRESSION, Z_DEFLATED, 31, 8, Z_DEFAULT_STRATEGY) != Z_OK) return nil;
    NSMutableData *out = [NSMutableData dataWithLength:deflateBound(&z, d.length) + 64];
    z.next_out = out.mutableBytes, z.avail_out = (uInt)out.length;
    int code = deflate(&z, Z_FINISH);
    out.length = z.total_out;
    deflateEnd(&z);
    return code == Z_STREAM_END ? out : nil;
}

static NSData *aes(NSData *d, NSData *key, NSData *iv, CCOperation what) {
    if (iv.length != 16 || key.length != 32) return nil;
    NSMutableData *out = [NSMutableData dataWithLength:d.length + 16];
    size_t n = 0;
    if (CCCrypt(what, kCCAlgorithmAES, kCCOptionPKCS7Padding, key.bytes, 32, iv.bytes, d.bytes, d.length, out.mutableBytes, out.length, &n)) return nil;
    out.length = n;
    return out;
}

// `rounds` times AES over the key. Each round is a block of CBC over zeros, which is much faster than a call for each.
static NSData *aes_rounds(NSData *key, NSData *seed, uint64_t rounds) {
    NSMutableData *out = [key mutableCopy];
    uint8_t *to = out.mutableBytes;
    if (seed.length != 32) return nil;
    dispatch_apply(2, DISPATCH_APPLY_AUTO, ^(size_t half) {
        enum { STEP = 4096 };
        static const uint8_t zeros[STEP * 16];
        uint8_t *made = malloc(STEP * 16);
        CCCryptorRef c = NULL;
        size_t n = 0;
        CCCryptorCreate(kCCEncrypt, kCCAlgorithmAES, 0, seed.bytes, 32, to + half * 16, &c);
        for (uint64_t left = rounds; left;) {
            uint64_t now = MIN(left, (uint64_t)STEP);
            CCCryptorUpdate(c, zeros, now * 16, made, STEP * 16, &n);
            left -= now;
            if (!left) memcpy(to + half * 16, made + (now - 1) * 16, 16);
        }
        CCCryptorRelease(c);
        memset(made, 0, STEP * 16);
        free(made);
    });
    return sha256(@[ out ]);
}

// The database.

@interface Kdbx : NSObject {
@public
    uint32_t minor, major, stream;
    // Pairs of a number and its bytes.
    NSMutableArray<NSArray *> *head, *inner;
    NSData *composite, *transformed;
    NSXMLDocument *doc;
    NSString *fingerprint;
    // Where an entry of the recycle bin was, a file before 4.1 has no place for that.
    NSMutableDictionary<NSString *, NSString *> *before;
}
@end
@implementation Kdbx
- (NSData *)head:(Field)id { for (NSArray *f in head) if ([f[0] intValue] == id) return f[1]; return nil; }
- (void)put:(Field)id to:(NSData *)data {
    for (NSUInteger i = 0; i < head.count; i++) if ([head[i][0] intValue] == id) { head[i] = @[ @(id), data ]; return; }
    [head insertObject:@[ @(id), data ] atIndex:0];
}
@end

static const uint8_t AES_ID[] = {0x31, 0xc1, 0xf2, 0xe6, 0xbf, 0x71, 0x43, 0x50, 0xbe, 0x58, 0x05, 0x21, 0x6a, 0xfc, 0x5a, 0xff};
static const uint8_t CHACHA_ID[] = {0xd6, 0x03, 0x8a, 0x2b, 0x8b, 0x6f, 0x4c, 0xb5, 0xa5, 0x24, 0x33, 0x9a, 0x31, 0xdb, 0xb5, 0x9a};
static const uint8_t ARGON_D[] = {0xef, 0x63, 0x6d, 0xdf, 0x8c, 0x29, 0x44, 0x4b, 0x91, 0xf7, 0xa9, 0xa4, 0x03, 0xe3, 0x0a, 0x0c};
static const uint8_t ARGON_ID[] = {0x9e, 0x29, 0x8b, 0x19, 0x56, 0xdb, 0x47, 0x73, 0xb2, 0x3d, 0xfc, 0x3e, 0xc6, 0xf0, 0xa1, 0xe6};
static BOOL is_id(NSData *d, const uint8_t *id) { return d.length == 16 && !memcmp(d.bytes, id, 16); }

// The names of the key derivation and where their values are.
static NSDictionary<NSString *, NSValue *> *kdf_parts(NSData *d) {
    NSMutableDictionary *out = [NSMutableDictionary new];
    NSUInteger at = 2;
    while (at < d.length && ((const uint8_t *)d.bytes)[at]) {
        NSUInteger n = u32_at(d, at + 1);
        NSData *name = part(d, at + 5, n);
        if (!name) return out;
        NSUInteger len = u32_at(d, at + 5 + n);
        if (!part(d, at + 9 + n, len)) return out;
        out[[[NSString alloc] initWithData:name encoding:NSUTF8StringEncoding] ?: @""] = [NSValue valueWithRange:NSMakeRange(at + 9 + n, len)];
        at += 9 + n + len;
    }
    return out;
}

static NSData *transform(Kdbx *k, NSData *composite, NSString **why) {
    if (k->major < 4) return aes_rounds(composite, [k head:FieldKeySeed], u64_at([k head:FieldRounds], 0));
    NSData *all = [k head:FieldKdf];
    NSDictionary<NSString *, NSValue *> *parts = kdf_parts(all);
    NSData * (^get)(NSString *) = ^NSData *(NSString *name) { return parts[name] ? [all subdataWithRange:parts[name].rangeValue] : [NSData data]; };
    NSData *id = get(@"$UUID"), *salt = get(@"S");
    if (is_id(id, ARGON_D) || is_id(id, ARGON_ID)) {
        NSData *secret = get(@"K"), *more = get(@"A");
        NSMutableData *out = [NSMutableData dataWithLength:32];
        if (u32_at(get(@"V"), 0) != 0x13) { *why = @"its key derivation is an old Argon2"; return nil; }
        uint64_t kib = u64_at(get(@"M"), 0) / 1024;
        if (kib > 4u << 20 || !argon2(is_id(id, ARGON_D) ? 0 : 2, composite.bytes, 32, salt.bytes, (uint32_t)salt.length, secret.bytes, (uint32_t)secret.length, more.bytes, (uint32_t)more.length,
                                      (uint32_t)u64_at(get(@"I"), 0), (uint32_t)kib, u32_at(get(@"P"), 0), out.mutableBytes, 32)) { *why = @"its key derivation does not work here"; return nil; }
        return out;
    }
    if (get(@"R").length == 8) return aes_rounds(composite, salt, u64_at(get(@"R"), 0));
    *why = @"its key derivation is unknown";
    return nil;
}

static NSData *block_key(NSData *key, uint64_t index) { return sha512(@[ [NSData dataWithBytes:&index length:8], key ]); }

static NSData *crypted(Kdbx *k, NSData *data, NSData *key, BOOL is_reading, NSString **why) {
    NSData *id = [k head:FieldCipher], *iv = [k head:FieldIv], *out = nil;
    if (is_id(id, AES_ID)) out = aes(data, key, iv, is_reading ? kCCDecrypt : kCCEncrypt);
    else if (is_id(id, CHACHA_ID) && iv.length == 12) {
        Stream s = chacha(key.bytes, iv.bytes);
        NSMutableData *all = [data mutableCopy];
        add_stream(&s, all.mutableBytes, all.length);
        out = all;
    } else *why = @"its cipher is not supported, only AES and ChaCha20";
    return out;
}

static NSXMLElement *child(NSXMLElement *e, NSString *name) { return [e elementsForName:name].firstObject; }

// Each protected value in the order of the file. `each` gives the new text.
static BOOL each_protected(NSXMLDocument *doc, NSString * (^each)(NSXMLElement *e)) {
    for (NSXMLNode *n = doc.rootElement; n; n = n.nextNode) {
        if (n.kind != NSXMLElementKind) continue;
        NSXMLElement *e = (NSXMLElement *)n;
        if (![[e attributeForName:@"Protected"].stringValue.lowercaseString isEqual:@"true"]) continue;
        NSString *text = each(e);
        if (!text) return NO;
        e.stringValue = text;
    }
    return YES;
}

// None of the outside gets in.
static NSXMLDocument *document_of(NSData *xml) { return [[NSXMLDocument alloc] initWithData:xml options:NSXMLNodePreserveWhitespace | NSXMLNodeLoadExternalEntitiesNever error:nil]; }

// `transformed` instead of the key when it is known. `is_wrong` when it is the key.
static Kdbx *decoded(NSData *d, NSData *composite, NSData *transformed, BOOL *is_wrong, NSString **why) {
    *is_wrong = NO;
    *why = @"it is no KeePass file or it is damaged";
    if (u32_at(d, 0) != 0x9AA2D903 || u32_at(d, 4) != 0xB54BFB67) return nil;
    Kdbx *k = [Kdbx new];
    k->minor = u32_at(d, 8) & 0xffff, k->major = u32_at(d, 8) >> 16;
    k->head = [NSMutableArray new], k->inner = [NSMutableArray new], k->before = [NSMutableDictionary new];
    k->composite = composite, k->fingerprint = hex_of(sha256(@[ d ]));
    if (k->major != 3 && k->major != 4) { *why = @"only the versions 3 and 4 of KeePass files are supported"; return nil; }
    BOOL is_new = k->major == 4;
    NSUInteger at = 12;
    for (;;) {
        uint8_t id = part(d, at, 1) ? ((const uint8_t *)d.bytes)[at] : 0;
        uint16_t small = 0;
        if (at + 3 <= d.length) memcpy(&small, d.bytes + at + 1, 2);
        NSUInteger len = is_new ? u32_at(d, at + 1) : small;
        NSData *value = part(d, at + (is_new ? 5 : 3), len);
        if (!value) return nil;
        at += (is_new ? 5 : 3) + len;
        [k->head addObject:@[ @(id), value ]];
        if (id == FieldEnd) break;
    }
    NSData *head = part(d, 0, at), *seed = [k head:FieldSeed];
    if (!seed) return nil;
    if (is_new && ![sha256(@[ head ]) isEqual:part(d, at, 32)]) return nil;
    NSString *other = nil;
    k->transformed = transformed ?: transform(k, composite, &other);
    if (!k->transformed) { if (other) *why = other; return nil; }
    NSData *key = sha256(@[ seed, k->transformed ]), *body = nil;
    if (is_new) {
        const uint8_t one = 1;
        NSData *mac = sha512(@[ seed, k->transformed, [NSData dataWithBytes:&one length:1] ]);
        if (![hmac256(block_key(mac, UINT64_MAX), @[ head ]) isEqual:part(d, at + 32, 32)]) { *is_wrong = YES; return nil; }
        at += 64;
        NSMutableData *all = [NSMutableData new];
        for (uint64_t i = 0;; i++) {
            NSData *sum = part(d, at, 32), *size = part(d, at + 32, 4), *data = part(d, at + 36, u32_at(d, at + 32));
            if (!sum || !size || !data || ![hmac256(block_key(mac, i), @[ [NSData dataWithBytes:&i length:8], size, data ]) isEqual:sum]) return nil;
            at += 36 + data.length;
            if (!data.length) break;
            [all appendData:data];
        }
        body = crypted(k, all, key, YES, &other);
        if (!body) { if (other) *why = other; return nil; }
    } else {
        NSData *all = crypted(k, part(d, at, d.length - at), key, YES, &other), *first = [k head:FieldStart];
        if (other) { *why = other; return nil; }
        if (first.length != 32 || ![part(all, 0, 32) isEqual:first]) { *is_wrong = YES; return nil; }
        NSMutableData *blocks = [NSMutableData new];
        for (at = 32;;) {
            NSData *sum = part(all, at + 4, 32), *data = part(all, at + 40, u32_at(all, at + 36));
            if (!sum || at + 40 > all.length || !data) return nil;
            at += 40 + data.length;
            if (![data.length ? sha256(@[ data ]) : [NSMutableData dataWithLength:32] isEqual:sum]) return nil;
            if (!data.length) break;
            [blocks appendData:data];
        }
        body = blocks;
    }
    if (u32_at([k head:FieldPacked], 0) == 1 && !(body = unpacked(body))) return nil;
    NSData *stream_key = [k head:FieldStreamKey];
    k->stream = u32_at([k head:FieldStream], 0);
    if (is_new) {
        for (at = 0;;) {
            NSData *value = part(body, at + 5, u32_at(body, at + 1));
            if (!value || at + 5 > body.length) return nil;
            uint8_t id = ((const uint8_t *)body.bytes)[at];
            [k->inner addObject:@[ @(id), value ]];
            if (id == 1) k->stream = u32_at(value, 0);
            if (id == 2) stream_key = value;
            at += 5 + value.length;
            if (!id) break;
        }
        body = part(body, at, body.length - at);
    }
    if (!stream_key || (k->stream != StreamSalsa && k->stream != StreamChaCha)) return nil;
    k->doc = document_of(body);
    if (!child(child(k->doc.rootElement, @"Root"), @"Group") || !child(k->doc.rootElement, @"Meta")) return nil;
    __block Stream s = inner_stream(k->stream, stream_key);
    BOOL is_read = each_protected(k->doc, ^NSString *(NSXMLElement *e) {
        NSMutableData *data = [[NSMutableData alloc] initWithBase64EncodedString:e.stringValue ?: @"" options:NSDataBase64DecodingIgnoreUnknownCharacters];
        add_stream(&s, data.mutableBytes, data.length);
        // A file in the database is no text.
        return [e.name isEqual:@"Value"] ? [[NSString alloc] initWithData:data encoding:NSUTF8StringEncoding] : [data base64EncodedStringWithOptions:0];
    });
    return is_read ? k : nil;
}

static void add_u32(NSMutableData *d, uint32_t n) { [d appendBytes:&n length:4]; }

// Everything random is new in each file.
static NSData *encoded(Kdbx *k, NSString **why) {
    BOOL is_new = k->major == 4;
    NSData *stream_key = random_bytes(is_new ? 64 : 32), *first = random_bytes(32), *seed = random_bytes(32);
    [k put:FieldSeed to:seed];
    [k put:FieldIv to:random_bytes([k head:FieldIv].length)];
    if (is_new) {
        NSMutableData *kdf = [[k head:FieldKdf] mutableCopy];
        NSValue *salt = kdf_parts(kdf)[@"S"];
        if (salt) [kdf replaceBytesInRange:salt.rangeValue withBytes:random_bytes(salt.rangeValue.length).bytes];
        [k put:FieldKdf to:kdf];
        for (NSUInteger i = 0; i < k->inner.count; i++) if ([k->inner[i][0] intValue] == 2) k->inner[i] = @[ @2, stream_key ];
    } else {
        [k put:FieldKeySeed to:random_bytes(32)];
        [k put:FieldStreamKey to:stream_key];
        [k put:FieldStart to:first];
    }
    k->transformed = transform(k, k->composite, why);
    if (!k->transformed) return nil;
    NSMutableData *out = [NSMutableData new];
    add_u32(out, 0x9AA2D903), add_u32(out, 0xB54BFB67), add_u32(out, k->major << 16 | k->minor);
    for (NSArray *f in k->head) {
        uint8_t id = [f[0] unsignedCharValue];
        NSData *value = f[1];
        uint32_t len = (uint32_t)value.length;
        [out appendBytes:&id length:1];
        [out appendBytes:&len length:is_new ? 4 : 2];
        [out appendData:value];
    }
    NSData *head = [out copy];
    if (!is_new) {
        NSXMLElement *meta = child(k->doc.rootElement, @"Meta"), *hash = child(meta, @"HeaderHash");
        if (!hash) [meta insertChild:hash = [NSXMLElement elementWithName:@"HeaderHash"] atIndex:0];
        hash.stringValue = [sha256(@[ head ]) base64EncodedStringWithOptions:0];
    }
    NSXMLDocument *hidden = [k->doc copy];
    __block Stream s = inner_stream(k->stream, stream_key);
    BOOL is_hidden = each_protected(hidden, ^NSString *(NSXMLElement *e) {
        NSString *text = e.stringValue ?: @"";
        NSMutableData *data = [e.name isEqual:@"Value"] ? [[text dataUsingEncoding:NSUTF8StringEncoding] mutableCopy] : [[NSMutableData alloc] initWithBase64EncodedString:text options:0];
        add_stream(&s, data.mutableBytes, data.length);
        return [data base64EncodedStringWithOptions:0];
    });
    if (!is_hidden) return nil;
    hidden.characterEncoding = @"utf-8";
    // Else a parser reads it as another line break.
    NSString *text = [[[NSString alloc] initWithData:[hidden XMLDataWithOptions:NSXMLNodePreserveWhitespace] encoding:NSUTF8StringEncoding] stringByReplacingOccurrencesOfString:@"\r" withString:@"&#13;"];
    NSMutableData *body = [NSMutableData new];
    if (is_new) for (NSArray *f in k->inner) {
        uint8_t id = [f[0] unsignedCharValue];
        NSData *value = f[1];
        [body appendBytes:&id length:1];
        add_u32(body, (uint32_t)value.length);
        [body appendData:value];
    }
    [body appendData:[text dataUsingEncoding:NSUTF8StringEncoding]];
    NSData *small = u32_at([k head:FieldPacked], 0) == 1 ? packed(body) : body, *key = sha256(@[ seed, k->transformed ]);
    if (!small) return nil;
    const NSUInteger step = 1 << 20;
    if (is_new) {
        const uint8_t one = 1;
        NSData *mac = sha512(@[ seed, k->transformed, [NSData dataWithBytes:&one length:1] ]), *all = crypted(k, small, key, NO, why);
        if (!all) return nil;
        [out appendData:sha256(@[ head ])];
        [out appendData:hmac256(block_key(mac, UINT64_MAX), @[ head ])];
        for (uint64_t i = 0;; i++) {
            NSData *data = part(all, MIN(i * step, all.length), MIN(step, all.length - MIN(i * step, all.length)));
            uint32_t n = (uint32_t)data.length;
            NSData *size = [NSData dataWithBytes:&n length:4];
            [out appendData:hmac256(block_key(mac, i), @[ [NSData dataWithBytes:&i length:8], size, data ])];
            [out appendData:size];
            [out appendData:data];
            if (!n) break;
        }
        return out;
    }
    NSMutableData *blocks = [first mutableCopy];
    for (uint32_t i = 0;; i++) {
        NSData *data = part(small, MIN(i * step, small.length), MIN(step, small.length - MIN(i * step, small.length)));
        add_u32(blocks, i);
        [blocks appendData:data.length ? sha256(@[ data ]) : [NSMutableData dataWithLength:32]];
        add_u32(blocks, (uint32_t)data.length);
        [blocks appendData:data];
        if (!data.length) break;
    }
    NSData *all = crypted(k, blocks, key, NO, why);
    if (!all) return nil;
    [out appendData:all];
    return out;
}

// What is in it.

static NSString *const TOP = @"Top level";
static NSString *const NOBODY = @"AAAAAAAAAAAAAAAAAAAAAA==";

static NSXMLElement *meta_of(Kdbx *k) { return child(k->doc.rootElement, @"Meta"); }
static NSXMLElement *top_of(Kdbx *k) { return child(child(k->doc.rootElement, @"Root"), @"Group"); }
static NSString *id_of(NSXMLElement *e) { return child(e, @"UUID").stringValue ?: @""; }

static void put(NSXMLElement *e, NSString *name, NSString *text) {
    NSXMLElement *c = child(e, name);
    if (!c) [e addChild:c = [NSXMLElement elementWithName:name]];
    c.stringValue = text;
}

static void each_group(NSXMLElement *group, NSString *path, NSString *left_out, void (^each)(NSXMLElement *, NSString *)) {
    if (left_out && [id_of(group) isEqual:left_out]) return;
    each(group, path);
    for (NSXMLElement *g in [group elementsForName:@"Group"]) {
        NSString *name = child(g, @"Name").stringValue ?: @"";
        each_group(g, path.length ? [NSString stringWithFormat:@"%@ / %@", path, name] : name, left_out, each);
    }
}
static NSXMLElement *bin_of(Kdbx *k) {
    NSString *id = child(meta_of(k), @"RecycleBinUUID").stringValue;
    if (!id.length || [id isEqual:NOBODY]) return nil;
    __block NSXMLElement *bin = nil;
    each_group(top_of(k), @"", nil, ^(NSXMLElement *g, NSString *path) { (void)path; if ([id_of(g) isEqual:id]) bin = g; });
    return bin;
}
static NSXMLElement *entry_of(Kdbx *k, NSString *id) {
    __block NSXMLElement *found = nil;
    if (id.length) each_group(top_of(k), @"", nil, ^(NSXMLElement *g, NSString *path) {
        (void)path;
        for (NSXMLElement *e in [g elementsForName:@"Entry"]) if ([id_of(e) isEqual:id]) found = e;
    });
    return found;
}
static NSXMLElement *value_of(NSXMLElement *entry, NSString *name) {
    for (NSXMLElement *s in [entry elementsForName:@"String"]) if ([child(s, @"Key").stringValue isEqual:name]) return child(s, @"Value");
    return nil;
}
static NSString *text_of(NSXMLElement *entry, NSString *name) { return value_of(entry, name).stringValue ?: @""; }
static BOOL is_protected(NSXMLElement *value) { return [[value attributeForName:@"Protected"].stringValue.lowercaseString isEqual:@"true"]; }

static void put_value(NSXMLElement *entry, NSString *name, NSString *text) {
    NSXMLElement *value = value_of(entry, name);
    if (!value) {
        NSXMLElement *s = [NSXMLElement elementWithName:@"String"];
        [s addChild:[NSXMLElement elementWithName:@"Key" stringValue:name]];
        [s addChild:value = [NSXMLElement elementWithName:@"Value"]];
        if ([name isEqual:@"Password"]) [value addAttribute:[NSXMLNode attributeWithName:@"Protected" stringValue:@"True"]];
        // Before the older versions, as KeePass writes them.
        NSXMLElement *history = child(entry, @"History");
        if (history) [entry insertChild:s atIndex:history.index]; else [entry addChild:s];
    }
    if (!is_protected(value)) {
        // XML has no place for these.
        NSMutableString *clean = [text mutableCopy];
        [clean replaceOccurrencesOfString:@"[\\x00-\\x08\\x0B\\x0C\\x0E-\\x1F]" withString:@"" options:NSRegularExpressionSearch range:NSMakeRange(0, clean.length)];
        text = clean;
    }
    value.stringValue = text;
}

#define FROM_YEAR_1 62135596800
static NSString *time_text(Kdbx *k, NSDate *date) {
    if (k->major == 4) {
        int64_t n = (int64_t)date.timeIntervalSince1970 + FROM_YEAR_1;
        return [[NSData dataWithBytes:&n length:8] base64EncodedStringWithOptions:0];
    }
    return [[NSISO8601DateFormatter new] stringFromDate:date];
}
static NSDate *date_of(NSString *text) {
    NSDate *date = [[NSISO8601DateFormatter new] dateFromString:text ?: @""];
    if (date) return date;
    NSData *d = [[NSData alloc] initWithBase64EncodedString:text ?: @"" options:0];
    return d.length == 8 ? [NSDate dateWithTimeIntervalSince1970:(double)((int64_t)u64_at(d, 0) - FROM_YEAR_1)] : nil;
}
static NSString *shown_time(NSXMLElement *entry) {
    NSDate *date = date_of(child(child(entry, @"Times"), @"LastModificationTime").stringValue);
    if (!date) return @"";
    NSDateFormatter *f = [NSDateFormatter new];
    f.locale = [NSLocale localeWithLocaleIdentifier:@"de_DE"];
    f.dateFormat = @"dd.MM.yyyy HH:mm";
    return [f stringFromDate:date];
}
static void touch(Kdbx *k, NSXMLElement *e, NSString *what) {
    NSXMLElement *times = child(e, @"Times");
    if (!times) [e addChild:times = [NSXMLElement elementWithName:@"Times"]];
    put(times, what, time_text(k, NSDate.date));
}

// TOTP.

static NSData *base32(NSString *text) {
    NSMutableData *out = [NSMutableData new];
    uint32_t room = 0;
    int bits = 0;
    for (NSUInteger i = 0; i < text.length; i++) {
        unichar c = [text characterAtIndex:i];
        if (c == '=' || c == '-' || [NSCharacterSet.whitespaceAndNewlineCharacterSet characterIsMember:c]) continue;
        if (c >= 'a' && c <= 'z') c -= 32;
        int v = c >= 'A' && c <= 'Z' ? c - 'A' : c >= '2' && c <= '7' ? c - '2' + 26 : -1;
        if (v < 0) return nil;
        room = room << 5 | (uint32_t)v, bits += 5;
        if (bits >= 8) { bits -= 8; uint8_t b = (uint8_t)(room >> bits); [out appendBytes:&b length:1]; }
    }
    return out.length ? out : nil;
}

// The secret, the period, the digits and the algorithm.
static NSArray *totp_of(NSXMLElement *entry) {
    NSString *address = value_of(entry, @"otp").stringValue, *secret = nil, *period = nil, *digits = nil, *kind = nil;
    if (address) {
        NSURLComponents *url = [NSURLComponents componentsWithString:[address stringByTrimmingCharactersInSet:NSCharacterSet.whitespaceAndNewlineCharacterSet]];
        for (NSURLQueryItem *q in url.queryItems) {
            NSString *name = q.name.lowercaseString;
            if ([name isEqual:@"secret"]) secret = q.value;
            if ([name isEqual:@"period"]) period = q.value;
            if ([name isEqual:@"digits"]) digits = q.value;
            if ([name isEqual:@"algorithm"]) kind = q.value.uppercaseString;
        }
    } else if (value_of(entry, @"TimeOtp-Secret-Base32")) {
        secret = text_of(entry, @"TimeOtp-Secret-Base32");
        period = text_of(entry, @"TimeOtp-Period");
        digits = text_of(entry, @"TimeOtp-Length");
        kind = [[text_of(entry, @"TimeOtp-Algorithm") stringByReplacingOccurrencesOfString:@"HMAC-" withString:@""] stringByReplacingOccurrencesOfString:@"-" withString:@""];
    } else if (value_of(entry, @"TOTP Seed")) {
        secret = text_of(entry, @"TOTP Seed");
        NSArray<NSString *> *parts = [text_of(entry, @"TOTP Settings") componentsSeparatedByString:@";"];
        period = parts[0];
        digits = parts.count > 1 ? parts[1] : nil;
    }
    NSData *key = secret ? base32(secret) : nil;
    if (!key) return nil;
    int every = period.intValue > 0 ? period.intValue : 30, many = digits.intValue >= 1 && digits.intValue <= 10 ? digits.intValue : 6;
    kind = [kind stringByTrimmingCharactersInSet:NSCharacterSet.whitespaceAndNewlineCharacterSet];
    return @[ key, @(every), @(many), [kind isEqual:@"SHA256"] ? @2 : [kind isEqual:@"SHA512"] ? @3 : @1 ];
}
static NSString *code_of(NSArray *totp, int64_t now) {
    NSData *key = totp[0];
    uint64_t count = CFSwapInt64HostToBig((uint64_t)(now / [totp[1] intValue]));
    int kind = [totp[3] intValue], len = kind == 1 ? 20 : kind == 2 ? 32 : 64;
    uint8_t h[64];
    CCHmac(kind == 1 ? kCCHmacAlgSHA1 : kind == 2 ? kCCHmacAlgSHA256 : kCCHmacAlgSHA512, key.bytes, key.length, &count, 8, h);
    int at = h[len - 1] & 15;
    uint64_t n = (uint64_t)(h[at] & 127) << 24 | (uint64_t)h[at + 1] << 16 | (uint64_t)h[at + 2] << 8 | h[at + 3], most = 1;
    for (int i = 0; i < [totp[2] intValue]; i++) most *= 10;
    return [NSString stringWithFormat:@"%0*llu", [totp[2] intValue], n % most];
}

// What the app shows in its lists, without the passwords.

static NSDictionary *row_of(NSXMLElement *e, NSString *path) {
    return @{@"id" : id_of(e), @"title" : text_of(e, @"Title"), @"user" : text_of(e, @"UserName"), @"url" : text_of(e, @"URL"), @"notes" : text_of(e, @"Notes"), @"group" : path, @"has_code" : totp_of(e) ? @YES : @NO};
}
static NSArray *sorted(NSArray *rows) {
    return [rows sortedArrayWithOptions:NSSortStable usingComparator:^(NSDictionary *a, NSDictionary *b) { return [a[@"title"] caseInsensitiveCompare:b[@"title"]]; }];
}
static NSDictionary *lists_of(Kdbx *k) {
    NSMutableArray *rows = [NSMutableArray new], *groups = [NSMutableArray new], *gone = [NSMutableArray new];
    NSXMLElement *bin = bin_of(k);
    each_group(top_of(k), @"", bin ? id_of(bin) : nil, ^(NSXMLElement *g, NSString *path) {
        [groups addObject:path];
        for (NSXMLElement *e in [g elementsForName:@"Entry"]) [rows addObject:row_of(e, path)];
    });
    if (bin) each_group(bin, @"", nil, ^(NSXMLElement *g, NSString *path) { (void)path; for (NSXMLElement *e in [g elementsForName:@"Entry"]) [gone addObject:row_of(e, @"Recycle bin")]; });
    return @{@"state" : @"open", @"rows" : sorted(rows), @"groups" : groups, @"bin" : sorted(gone)};
}

static NSArray *const_names(void) { return @[ @"Title", @"UserName", @"Password", @"URL", @"Notes" ]; }

static NSArray<NSString *> *changed_names(NSXMLElement *old, NSXMLElement *next) {
    NSDictionary *shown = @{@"Title" : @"title", @"UserName" : @"user name", @"Password" : @"password", @"URL" : @"address", @"Notes" : @"notes"};
    NSMutableArray *out = [NSMutableArray new], *seen = [NSMutableArray new];
    for (NSXMLElement *e in @[ old, next ]) for (NSXMLElement *s in [e elementsForName:@"String"]) {
        NSString *name = child(s, @"Key").stringValue ?: @"";
        if ([seen containsObject:name]) continue;
        [seen addObject:name];
        if (![text_of(old, name) isEqual:text_of(next, name)]) [out addObject:shown[name] ?: name];
    }
    return out;
}

// Changes.

static void keep_version(Kdbx *k, NSXMLElement *entry) {
    NSXMLElement *old = [entry copy], *history = child(entry, @"History");
    for (NSXMLElement *h in [old elementsForName:@"History"]) [h detach];
    if (!history) [entry addChild:history = [NSXMLElement elementWithName:@"History"]];
    [history addChild:old];
    NSString *most = child(meta_of(k), @"HistoryMaxItems").stringValue;
    while (most.length && most.integerValue >= 0 && (NSInteger)[history elementsForName:@"Entry"].count > most.integerValue) [child(history, @"Entry") detach];
    touch(k, entry, @"LastModificationTime");
}

static NSString *new_id(void) { return [random_bytes(16) base64EncodedStringWithOptions:0]; }

static NSXMLElement *new_times(Kdbx *k) {
    NSXMLElement *times = [NSXMLElement elementWithName:@"Times"];
    for (NSString *name in @[ @"LastModificationTime", @"CreationTime", @"LastAccessTime", @"ExpiryTime" ]) put(times, name, time_text(k, NSDate.date));
    put(times, @"Expires", @"False");
    put(times, @"UsageCount", @"0");
    put(times, @"LocationChanged", time_text(k, NSDate.date));
    return times;
}

static NSXMLElement *new_group(Kdbx *k, NSString *name, NSString *icon) {
    NSXMLElement *g = [NSXMLElement elementWithName:@"Group"];
    put(g, @"UUID", new_id());
    put(g, @"Name", name);
    put(g, @"IconID", icon);
    [g addChild:new_times(k)];
    put(g, @"IsExpanded", @"True");
    [top_of(k) addChild:g];
    return g;
}

// A path which is not there is the name of a new group.
static NSXMLElement *group_at(Kdbx *k, NSString *path) {
    if (!path.length || [path isEqual:TOP]) return top_of(k);
    __block NSXMLElement *found = nil;
    NSXMLElement *bin = bin_of(k);
    each_group(top_of(k), @"", bin ? id_of(bin) : nil, ^(NSXMLElement *g, NSString *at) { if (!found && [at isEqual:path]) found = g; });
    return found ?: new_group(k, path, @"48");
}

static void move_to(Kdbx *k, NSXMLElement *entry, NSXMLElement *group) {
    NSXMLElement *old = (NSXMLElement *)entry.parent;
    if (old == group) return;
    k->before[id_of(entry)] = id_of(old);
    if (k->major == 4 && k->minor >= 1) put(entry, @"PreviousParentGroup", id_of(old));
    [entry detach];
    // The entries are before the groups.
    NSXMLElement *first = child(group, @"Group");
    if (first) [group insertChild:entry atIndex:first.index]; else [group addChild:entry];
    touch(k, entry, @"LocationChanged");
}

static NSString *text_in(NSDictionary *d, NSString *key) { return [d[key] isKindOfClass:NSString.class] ? d[key] : @""; }

// One of each kind of letter, then any of all.
static NSString *made_password(NSArray<NSString *> *sets, NSUInteger len) {
    NSMutableArray<NSString *> *kinds = [sets mutableCopy];
    [kinds removeObject:@""];
    if (!kinds.count) return @"";
    for (NSUInteger i = kinds.count - 1; i > 0; i--) [kinds exchangeObjectAtIndex:i withObjectAtIndex:arc4random_uniform((uint32_t)i + 1)];
    NSString *all = [kinds componentsJoinedByString:@""];
    NSMutableArray<NSString *> *out = [NSMutableArray new];
    for (NSUInteger i = 0; i < len; i++) {
        NSString *from = i < kinds.count ? kinds[i] : all;
        [out addObject:[from substringWithRange:NSMakeRange(arc4random_uniform((uint32_t)from.length), 1)]];
    }
    for (NSUInteger i = len; i > 1; i--) [out exchangeObjectAtIndex:i - 1 withObjectAtIndex:arc4random_uniform((uint32_t)i)];
    return [out componentsJoinedByString:@""];
}

// The ID of the entry, nil when there is nothing to change.
static NSString *change(Kdbx *k, NSDictionary *ask) {
    NSString *kind = text_in(ask, @"kind"), *id = text_in(ask, @"id");
    NSDictionary *fields = @{@"Title" : @"title", @"UserName" : @"user", @"Password" : @"password", @"URL" : @"url"};
    if ([kind isEqual:@"new"]) {
        NSXMLElement *e = [NSXMLElement elementWithName:@"Entry"], *group = group_at(k, text_in(ask, @"group")), *first = child(group, @"Group");
        put(e, @"UUID", id = new_id());
        put(e, @"IconID", @"0");
        [e addChild:new_times(k)];
        for (NSString *name in fields) put_value(e, name, text_in(ask, fields[name]));
        put_value(e, @"Notes", text_in(ask, @"notes"));
        if (first) [group insertChild:e atIndex:first.index]; else [group addChild:e];
        return id;
    }
    NSXMLElement *e = entry_of(k, id);
    if (!e) return nil;
    if ([kind isEqual:@"edit"]) {
        BOOL is_other = NO;
        for (NSString *name in fields) is_other = is_other || ![text_of(e, name) isEqual:text_in(ask, fields[name])];
        NSXMLElement *group = group_at(k, text_in(ask, @"group"));
        if (!is_other && group == e.parent) return nil;
        if (is_other) {
            keep_version(k, e);
            for (NSString *name in fields) if (value_of(e, name) || text_in(ask, fields[name]).length) put_value(e, name, text_in(ask, fields[name]));
        }
        move_to(k, e, group);
    } else if ([kind isEqual:@"notes"]) {
        if ([text_of(e, @"Notes") isEqual:text_in(ask, @"notes")]) return nil;
        keep_version(k, e);
        put_value(e, @"Notes", text_in(ask, @"notes"));
    } else if ([kind isEqual:@"password"]) {
        keep_version(k, e);
        put_value(e, @"Password", made_password(ask[@"sets"], [ask[@"length"] unsignedIntegerValue]));
    } else if ([kind isEqual:@"delete"]) {
        NSXMLElement *bin = bin_of(k), *meta = meta_of(k);
        if (!bin) {
            bin = new_group(k, @"Recycle Bin", @"43");
            put(bin, @"EnableAutoType", @"False");
            put(bin, @"EnableSearching", @"False");
            put(meta, @"RecycleBinEnabled", @"True");
            put(meta, @"RecycleBinUUID", id_of(bin));
            put(meta, @"RecycleBinChanged", time_text(k, NSDate.date));
        }
        move_to(k, e, bin);
    } else if ([kind isEqual:@"version"]) {
        NSArray *versions = [child(e, @"History") elementsForName:@"Entry"];
        NSUInteger at = [ask[@"index"] unsignedIntegerValue];
        if (at >= versions.count) return nil;
        // Before the limit of versions may take it away.
        NSXMLElement *old = [versions[at] copy];
        keep_version(k, e);
        for (NSXMLElement *s in [e elementsForName:@"String"]) [s detach];
        NSUInteger to = child(e, @"History").index;
        for (NSXMLElement *s in [old elementsForName:@"String"]) [e insertChild:[s copy] atIndex:to++];
    } else if ([kind isEqual:@"restore"]) {
        NSString *old = k->before[id] ?: child(e, @"PreviousParentGroup").stringValue;
        __block NSXMLElement *group = top_of(k);
        NSXMLElement *bin = bin_of(k);
        each_group(top_of(k), @"", bin ? id_of(bin) : nil, ^(NSXMLElement *g, NSString *path) { (void)path; if ([id_of(g) isEqual:old]) group = g; });
        move_to(k, e, group);
    } else if ([kind isEqual:@"forever"]) {
        NSXMLElement *root = child(k->doc.rootElement, @"Root"), *all = child(root, @"DeletedObjects"), *gone = [NSXMLElement elementWithName:@"DeletedObject"];
        if (!all) [root addChild:all = [NSXMLElement elementWithName:@"DeletedObjects"]];
        put(gone, @"UUID", id);
        put(gone, @"DeletionTime", time_text(k, NSDate.date));
        [all addChild:gone];
        [e detach];
    } else return nil;
    return id;
}

// The clipboard.

static NSPasteboard *board(void) {
    const char *other = getenv("TANG_PASTEBOARD");
    return other && *other ? [NSPasteboard pasteboardWithName:@(other)] : NSPasteboard.generalPasteboard;
}
static _Atomic NSInteger copied_at = -1;

static void clear_copied(void) {
    NSInteger count = copied_at;
    copied_at = -1;
    if (count >= 0 && board().changeCount == count) [board() clearContents];
}
static void copy_secret(NSString *text) {
    @autoreleasepool {
        NSPasteboard *to = board();
        [to declareTypes:@[ NSPasteboardTypeString, @"org.nspasteboard.ConcealedType" ] owner:nil];
        [to setString:text forType:NSPasteboardTypeString];
        [to setString:@"" forType:@"org.nspasteboard.ConcealedType"];
        NSInteger count = copied_at = to.changeCount;
        dispatch_after(dispatch_time(DISPATCH_TIME_NOW, CLEAR_AFTER * NSEC_PER_SEC), dispatch_get_global_queue(QOS_CLASS_UTILITY, 0), ^{ if (copied_at == count) clear_copied(); });
    }
}
void fx_keepass_copy(const uint8_t *text, uint64_t len) { copy_secret([[NSString alloc] initWithBytes:text length:len encoding:NSUTF8StringEncoding] ?: @""); }

// The open one. What reads or replaces it holds the lock, NSXMLDocument is not made for several threads.

static NSObject *guard;
static Kdbx *now_open;
// Locking makes what was still being opened worthless.
static uint64_t turn_of_lock;
// Waits for the user when macOS asks whether it may read the keychain.
static NSTask *security;

static NSDictionary *failed(NSString *why) { return @{@"state" : @"failed", @"error" : why}; }

static NSData *composite_of(NSString *password) { return sha256(@[ sha256(@[ [password dataUsingEncoding:NSUTF8StringEncoding] ]) ]); }

// The password of the keychain. `security` gives one with other letters as hex.
static NSArray<NSString *> *passwords_of(NSString *service, NSString **why) {
    const char *test = getenv("TANG_KEEPASS_PASSWORD");
    if (test) return @[ @(test) ];
    NSTask *task = [NSTask new];
    task.executableURL = [NSURL fileURLWithPath:@"/usr/bin/security"];
    task.arguments = @[ @"find-generic-password", @"-s", service, @"-w" ];
    NSPipe *out = [NSPipe pipe];
    task.standardOutput = out;
    task.standardError = NSFileHandle.fileHandleWithNullDevice;
    @synchronized(guard) { security = task; }
    if (![task launchAndReturnError:nil]) { *why = @"The security command did not start"; return nil; }
    dispatch_after(dispatch_time(DISPATCH_TIME_NOW, 120 * NSEC_PER_SEC), dispatch_get_global_queue(QOS_CLASS_UTILITY, 0), ^{ if (task.running) [task terminate]; });
    NSData *data = [out.fileHandleForReading readDataToEndOfFile];
    [task waitUntilExit];
    if (task.terminationStatus == 44) { *why = [NSString stringWithFormat:@"No master password in the keychain, store it once with:\nsecurity add-generic-password -s %@ -a \"$USER\" -w", service]; return nil; }
    NSString *text = [[NSString alloc] initWithData:data encoding:NSUTF8StringEncoding];
    if (task.terminationStatus || !text) { *why = @"The keychain refused"; return nil; }
    if ([text hasSuffix:@"\n"]) text = [text substringToIndex:text.length - 1];
    if (!text.length || text.length % 2 || [text rangeOfString:@"^[0-9a-f]+$" options:NSRegularExpressionSearch].location == NSNotFound) return @[ text ];
    NSMutableData *bytes = [NSMutableData new];
    for (NSUInteger i = 0; i < text.length; i += 2) { uint8_t b = (uint8_t)strtoul([text substringWithRange:NSMakeRange(i, 2)].UTF8String, NULL, 16); [bytes appendBytes:&b length:1]; }
    NSString *other = [[NSString alloc] initWithData:bytes encoding:NSUTF8StringEncoding];
    return other ? @[ text, other ] : @[ text ];
}

static NSDictionary *open_file(NSString *path, NSString *service, BOOL only_changed) {
    NSString *name = path.lastPathComponent, *why = nil;
    uint64_t turn;
    NSString *known;
    @synchronized(guard) { turn = turn_of_lock; known = now_open ? now_open->fingerprint : nil; }
    NSData *d = [NSData dataWithContentsOfFile:path];
    if (!d) return failed([name stringByAppendingString:@" could not be read"]);
    if (only_changed && [hex_of(sha256(@[ d ])) isEqual:known]) return @{@"state" : @"same"};
    NSArray<NSString *> *passwords = passwords_of(service, &why);
    if (!passwords) return failed(why);
    NSString *said = [@"The master password of the keychain does not open " stringByAppendingString:name];
    for (NSString *password in passwords) {
        BOOL is_wrong;
        Kdbx *k = decoded(d, composite_of(password), nil, &is_wrong, &why);
        if (!k) { if (!is_wrong) said = [NSString stringWithFormat:@"%@ could not be opened: %@", name, why]; continue; }
        @synchronized(guard) {
            if (turn != turn_of_lock) return @{@"state" : @"locked"};
            now_open = k;
            return lists_of(k);
        }
    }
    return failed(said);
}

static NSString *backup(NSData *data, NSString *path, NSString *dir) {
    NSFileManager *files = NSFileManager.defaultManager;
    [files createDirectoryAtPath:dir withIntermediateDirectories:YES attributes:@{NSFilePosixPermissions : @0700} error:nil];
    NSDateFormatter *f = [NSDateFormatter new];
    f.locale = [NSLocale localeWithLocaleIdentifier:@"en_US_POSIX"];
    f.dateFormat = @"yyyy-MM-dd_HH-mm-ss-SSS";
    NSString *base = [path.lastPathComponent.stringByDeletingPathExtension stringByAppendingString:@"_"];
    NSString *to = [dir stringByAppendingPathComponent:[NSString stringWithFormat:@"%@%@.%@", base, [f stringFromDate:NSDate.date], path.pathExtension]];
    if (![files createFileAtPath:to contents:data attributes:@{NSFilePosixPermissions : @0600}]) return @"the backup could not be written";
    NSString *pattern = [NSString stringWithFormat:@"^%@\\d{4}-\\d\\d-\\d\\d_\\d\\d-\\d\\d-\\d\\d-\\d{3}\\.", [NSRegularExpression escapedPatternForString:base]];
    NSMutableArray<NSString *> *all = [NSMutableArray new];
    for (NSString *n in [files contentsOfDirectoryAtPath:dir error:nil]) if ([n rangeOfString:pattern options:NSRegularExpressionSearch].location != NSNotFound) [all addObject:n];
    [all sortUsingSelector:@selector(compare:)];
    for (NSUInteger i = 0; i + KEEP_BACKUPS < all.count; i++) [files removeItemAtPath:[dir stringByAppendingPathComponent:all[i]] error:nil];
    return nil;
}

static NSDictionary *change_file(NSString *path, NSString *backups, NSDictionary *ask) {
    NSString *name = path.lastPathComponent;
    Kdbx *k = [Kdbx new];
    uint64_t turn;
    @synchronized(guard) {
        Kdbx *old = now_open;
        if (!old) return @{@"state" : @"locked"};
        turn = turn_of_lock;
        k->major = old->major, k->minor = old->minor, k->stream = old->stream, k->composite = old->composite, k->fingerprint = old->fingerprint;
        k->head = [old->head mutableCopy], k->inner = [old->inner mutableCopy], k->before = [old->before mutableCopy], k->doc = [old->doc copy];
    }
    NSString *id = change(k, ask), *why = @"it could not be made";
    if (!id) return @{@"state" : @"same"};
    // Of a link the file it goes to.
    NSString *target = path.stringByResolvingSymlinksInPath;
    NSData *current = [NSData dataWithContentsOfFile:target];
    if (!current) return failed([name stringByAppendingString:@" could not be read"]);
    if (![hex_of(sha256(@[ current ])) isEqual:k->fingerprint]) return @{@"state" : @"changed"};
    NSData *data = encoded(k, &why);
    if (!data) return failed([NSString stringWithFormat:@"%@ could not be saved: %@", name, why]);
    // Nobody wants to find out later that it can not be read.
    BOOL is_wrong;
    Kdbx *again = decoded(data, k->composite, k->transformed, &is_wrong, &why);
    if (!again || ![again->doc.rootElement.XMLString isEqual:k->doc.rootElement.XMLString]) return failed([name stringByAppendingString:@" was not saved, the new file could not be read again"]);
    if ((why = backup(current, target, backups))) return failed([NSString stringWithFormat:@"%@ was not saved, %@", name, why]);
    NSString *beside = [target.stringByDeletingLastPathComponent stringByAppendingPathComponent:[NSString stringWithFormat:@".%@.tang-saving", target.lastPathComponent]];
    NSNumber *mode = [NSFileManager.defaultManager attributesOfItemAtPath:target error:nil][NSFilePosixPermissions] ?: @0600;
    int fd = open(beside.fileSystemRepresentation, O_WRONLY | O_CREAT | O_TRUNC | O_NOFOLLOW, 0600);
    BOOL ok = fd >= 0;
    for (NSUInteger at = 0; ok && at < data.length;) { ssize_t n = write(fd, data.bytes + at, data.length - at); ok = n > 0; at += (NSUInteger)MAX(n, 0); }
    ok = ok && !fchmod(fd, mode.unsignedShortValue) && !fcntl(fd, F_FULLFSYNC);
    if (fd >= 0) close(fd);
    // It may have changed while the key was made.
    if (ok && ![[NSData dataWithContentsOfFile:target] isEqual:current]) { unlink(beside.fileSystemRepresentation); return @{@"state" : @"changed"}; }
    ok = ok && !rename(beside.fileSystemRepresentation, target.fileSystemRepresentation);
    if (!ok) { unlink(beside.fileSystemRepresentation); return failed([name stringByAppendingString:@" could not be written"]); }
    k->fingerprint = again->fingerprint;
    @synchronized(guard) {
        // Saved, but nothing of it is kept.
        if (turn != turn_of_lock) return @{@"state" : @"locked", @"id" : id};
        now_open = k;
        if ([ask[@"kind"] isEqual:@"password"]) copy_secret(text_of(entry_of(k, id), @"Password"));
        NSMutableDictionary *out = [lists_of(k) mutableCopy];
        out[@"id"] = id;
        return out;
    }
}

static NSDictionary *details_of(NSXMLElement *e, BOOL shows) {
    NSMutableArray *more = [NSMutableArray new];
    for (NSXMLElement *s in [e elementsForName:@"String"]) {
        NSString *name = child(s, @"Key").stringValue ?: @"";
        // The secret of the code is not shown, the code is.
        if ([const_names() containsObject:name] || [name isEqual:@"otp"] || [name hasPrefix:@"TimeOtp-"] || [name isEqual:@"TOTP Seed"] || [name isEqual:@"TOTP Settings"]) continue;
        NSXMLElement *value = child(s, @"Value");
        BOOL is_hidden = is_protected(value) && !shows && value.stringValue.length;
        [more addObject:@{@"name" : name, @"value" : is_hidden ? @"" : value.stringValue ?: @"", @"is_hidden" : is_hidden ? @YES : @NO}];
    }
    NSArray *versions = [child(e, @"History") elementsForName:@"Entry"];
    NSMutableArray *old = [NSMutableArray new];
    for (NSUInteger i = versions.count; i-- > 0;) {
        [old addObject:@{@"index" : @(i), @"time" : shown_time(versions[i]), @"title" : text_of(versions[i], @"Title"), @"user" : text_of(versions[i], @"UserName"), @"changed" : changed_names(versions[i], i + 1 < versions.count ? versions[i + 1] : e)}];
    }
    NSArray *totp = totp_of(e);
    NSString *password = text_of(e, @"Password");
    int64_t now = (int64_t)time(NULL);
    return @{@"state" : @"open", @"id" : id_of(e), @"has_password" : password.length ? @YES : @NO, @"password" : shows ? password : @"", @"more" : more, @"old" : old, @"time" : shown_time(e), @"code" : totp ? code_of(totp, now) : @"", @"left" : totp ? @([totp[1] intValue] - now % [totp[1] intValue]) : @0};
}

// What the app can ask, with `op`:
// open {file, service}, look {file, service} only when the file is another one, change {file, backups, kind, …}: see `change`,
// entry {id, shows}, copy {id, what: password, code or version, index}, make {sets, length}, lock.
static NSDictionary *answer_to(NSDictionary *ask) {
    NSString *op = text_in(ask, @"op"), *id = text_in(ask, @"id");
    if ([op isEqual:@"open"] || [op isEqual:@"look"]) return open_file(text_in(ask, @"file"), text_in(ask, @"service"), [op isEqual:@"look"]);
    if ([op isEqual:@"change"]) return change_file(text_in(ask, @"file"), text_in(ask, @"backups"), ask);
    if ([op isEqual:@"make"]) return @{@"state" : @"open", @"password" : made_password(ask[@"sets"], [ask[@"length"] unsignedIntegerValue])};
    @synchronized(guard) {
        if ([op isEqual:@"lock"]) {
            now_open = nil;
            turn_of_lock++;
            if (security.running) [security terminate];
            clear_copied();
            return @{@"state" : @"locked"};
        }
        if (!now_open) return @{@"state" : @"locked"};
        NSXMLElement *e = entry_of(now_open, id);
        if (!e) return failed(@"The entry is gone");
        if ([op isEqual:@"entry"]) return details_of(e, [ask[@"shows"] boolValue]);
        if ([op isEqual:@"copy"]) {
            NSString *what = text_in(ask, @"what"), *secret = @"";
            if ([what isEqual:@"password"]) secret = text_of(e, @"Password");
            if ([what isEqual:@"code"]) { NSArray *totp = totp_of(e); if (!totp) return failed(@"no code"); secret = code_of(totp, (int64_t)time(NULL)); }
            if ([what isEqual:@"version"]) {
                NSArray *versions = [child(e, @"History") elementsForName:@"Entry"];
                NSUInteger at = [ask[@"index"] unsignedIntegerValue];
                if (at < versions.count) secret = text_of(versions[at], @"Password");
            }
            if (!secret.length) return failed(@"empty");
            copy_secret(secret);
            return @{@"state" : @"open"};
        }
    }
    return failed(@"unknown");
}

void fx_keepass_test(void) {
    setenv("TANG_KEEPASS_PASSWORD", "tang test", 1);
    setenv("TANG_PASTEBOARD", "tang-keepass-tests", 1);
}

uint64_t fx_keepass_ask(const uint8_t *json, uint64_t len, uint64_t *size) {
    static dispatch_once_t once;
    dispatch_once(&once, ^{ guard = [NSObject new]; });
    @autoreleasepool {
        NSDictionary *ask = [NSJSONSerialization JSONObjectWithData:[NSData dataWithBytes:json length:len] options:0 error:nil];
        NSData *out = [NSJSONSerialization dataWithJSONObject:answer_to([ask isKindOfClass:NSDictionary.class] ? ask : @{}) options:0 error:nil];
        *size = out.length;
        return (uint64_t)(uintptr_t)CFBridgingRetain(out);
    }
}
void fx_keepass_take(uint64_t answer, uint8_t *out, uint64_t cap) {
    NSData *data = CFBridgingRelease((CFTypeRef)(uintptr_t)answer);
    memcpy(out, data.bytes, MIN(cap, data.length));
}
