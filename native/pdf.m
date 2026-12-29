#include "pdf.h"
#import <PDFKit/PDFKit.h>
#include <fcntl.h>
#include <pthread.h>
#include <unistd.h>

// Read as a whole, as a program which writes the file again would take away the pages of a mapped one.
static const unsigned long long READ_MAX = 256ull << 20;

// CoreGraphics writes its font warnings to stderr while a page is drawn, though the page is drawn.
// Only while drawing, and not when CG_PDF_VERBOSE asks for them.
static pthread_mutex_t errors = PTHREAD_MUTEX_INITIALIZER;
static int nowhere = -1;

static int quiet_errors(void) {
    if (getenv("CG_PDF_VERBOSE")) return -1;
    if (nowhere < 0) nowhere = open("/dev/null", O_WRONLY | O_CLOEXEC);
    if (nowhere < 0) return -1;
    fflush(stderr);
    int saved = dup(STDERR_FILENO);
    if (saved >= 0) dup2(nowhere, STDERR_FILENO);
    return saved;
}

static void hear_errors(int saved) {
    if (saved < 0) return;
    dup2(saved, STDERR_FILENO);
    close(saved);
}

static PDFPage *page_of(uint64_t pdf, uint32_t page) {
    PDFDocument *all = (__bridge PDFDocument *)(void *)(uintptr_t)pdf;
    return all && page < all.pageCount ? [all pageAtIndex:page] : nil;
}

static CGSize size_of(PDFPage *page) {
    CGRect box = [page boundsForBox:kPDFDisplayBoxCropBox];
    return page.rotation % 180 ? CGSizeMake(box.size.height, box.size.width) : box.size;
}

uint64_t fx_pdf_open(const uint8_t *path, uint64_t len, uint32_t *pages, uint32_t *locked) {
    @autoreleasepool {
        *pages = *locked = 0;
        NSString *name = [[NSString alloc] initWithBytes:path length:len encoding:NSUTF8StringEncoding];
        if (!name.length) return 0;
        unsigned long long size = [NSFileManager.defaultManager attributesOfItemAtPath:name error:nil].fileSize;
        NSData *data = size <= READ_MAX ? [NSData dataWithContentsOfFile:name] : nil;
        PDFDocument *pdf = data ? [[PDFDocument alloc] initWithData:data] : [[PDFDocument alloc] initWithURL:[NSURL fileURLWithPath:name]];
        if (!pdf) return 0;
        *locked = pdf.isLocked;
        *pages = pdf.isLocked ? 0 : (uint32_t)pdf.pageCount;
        return (uint64_t)(uintptr_t)CFBridgingRetain(pdf);
    }
}

void fx_pdf_close(uint64_t pdf) {
    if (pdf) CFRelease((CFTypeRef)(uintptr_t)pdf);
}

int32_t fx_pdf_size(uint64_t pdf, uint32_t page, float *w, float *h) {
    @autoreleasepool {
        CGSize size = size_of(page_of(pdf, page));
        *w = (float)size.width;
        *h = (float)size.height;
        return size.width > 0 && size.height > 0;
    }
}

uint64_t fx_pdf_draw(uint64_t pdf, uint32_t page, uint32_t w, uint32_t *made_w, uint32_t *made_h) {
    @autoreleasepool {
        *made_w = *made_h = 0;
        PDFPage *one = page_of(pdf, page);
        CGSize size = size_of(one);
        if (!one || size.width <= 0 || size.height <= 0) return 0;
        double by = w / size.width;
        size_t h = (size_t)MAX(lround(size.height * by), 1);
        CGColorSpaceRef srgb = CGColorSpaceCreateWithName(kCGColorSpaceSRGB);
        CGContextRef to = CGBitmapContextCreate(NULL, w, h, 8, 0, srgb, (CGBitmapInfo)kCGImageAlphaPremultipliedLast | kCGBitmapByteOrder32Big);
        CGColorSpaceRelease(srgb);
        if (!to) return 0;
        CGContextSetRGBFillColor(to, 1, 1, 1, 1);
        CGContextFillRect(to, CGRectMake(0, 0, w, h));
        CGContextScaleCTM(to, by, by);
        pthread_mutex_lock(&errors);
        flockfile(stderr);
        int saved = quiet_errors();
        [one drawWithBox:kPDFDisplayBoxCropBox toContext:to];
        hear_errors(saved);
        funlockfile(stderr);
        pthread_mutex_unlock(&errors);
        CGImageRef image = CGBitmapContextCreateImage(to);
        CGContextRelease(to);
        if (!image) return 0;
        *made_w = w;
        *made_h = (uint32_t)h;
        return (uint64_t)(uintptr_t)image;
    }
}

uint64_t fx_pdf_count(uint64_t pdf, uint32_t page) {
    @autoreleasepool { return page_of(pdf, page).string.length; }
}

uint64_t fx_pdf_text(uint64_t pdf, uint32_t page, uint32_t *codes, uint64_t codes_len, float *boxes, uint64_t boxes_len) {
    @autoreleasepool {
        PDFPage *one = page_of(pdf, page);
        NSString *text = one.string;
        double h = size_of(one).height;
        CGAffineTransform turn = [one transformForBox:kPDFDisplayBoxCropBox];
        uint64_t n = 0;
        for (NSUInteger i = 0; i < text.length && n < codes_len && n * 4 + 4 <= boxes_len;) {
            @autoreleasepool {
                unichar c = [text characterAtIndex:i];
                uint32_t code = c;
                NSUInteger units = 1;
                if (CFStringIsSurrogateHighCharacter(c) && i + 1 < text.length) {
                    code = CFStringGetLongCharacterForSurrogatePair(c, [text characterAtIndex:i + 1]);
                    units = 2;
                }
                CGRect at = CGRectZero;
                // Not `characterBoundsAtIndex`, which does not count the line breaks and so is off after the first one.
                if (c != '\n' && c != '\r') {
                    at = [[one selectionForRange:NSMakeRange(i, units)] boundsForPage:one];
                    at = CGRectIsEmpty(at) || CGRectIsInfinite(at) ? CGRectZero : CGRectApplyAffineTransform(at, turn);
                }
                codes[n] = c == '\r' ? '\n' : code;
                boxes[n * 4] = (float)at.origin.x;
                boxes[n * 4 + 1] = at.size.width > 0 ? (float)(h - at.origin.y - at.size.height) : 0;
                boxes[n * 4 + 2] = (float)at.size.width;
                boxes[n * 4 + 3] = (float)at.size.height;
                n++;
                i += units;
            }
        }
        return n;
    }
}
