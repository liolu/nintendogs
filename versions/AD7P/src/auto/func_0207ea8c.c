/* compiler: 1.2/base */
#include "ctx.h"

typedef struct {
    u32 h[5];
    u32 lengthLow;
    u32 lengthHigh;
    int num;
    u8 data[64];
} SHA1Context;

extern void (*data_0213f054)(SHA1Context *context, const void *data, u32 size);
extern void func_0206cfb4(u32 data, void *dest, u32 size);

static inline void MI_CpuFill32(void *dest, u32 data, u32 size) {
    vu32 fill = data;
    func_0206cfb4(fill, dest, size);
}

static inline void PutBigEndian(u8 *dst, u32 value) {
    dst[0] = (u8) (value >> 24);
    dst[1] = (u8) (value >> 16);
    dst[2] = (u8) (value >> 8);
    dst[3] = (u8) value;
}

static inline void PutLength(u8 *dst, u32 value) {
    dst[3] = (u8) value;
    dst[2] = (u8) (value >> 8);
    dst[1] = (u8) (value >> 16);
    dst[0] = (u8) (value >> 24);
}

void func_0207ea8c(SHA1Context *context, u8 *digest) {
    u32 *words = (u32 *) context->data;
    int pos    = context->num;
    int index  = pos >> 2;
    u8 *bytes;

    if ((pos & 3) == 0) {
        words[index] = 0;
    }
    bytes        = context->data;
    bytes[pos++] = 0x80;
    while (pos & 3) {
        bytes[pos++] = 0;
    }
    index++;
    if (context->num >= 56) {
        while (index < 16) {
            words[index] = 0;
            index++;
        }
        data_0213f054(context, words, 64);
        index = 0;
    }
    while (index < 14) {
        words[index] = 0;
        index++;
    }
    PutLength(bytes + 60, context->lengthLow);
    PutLength(bytes + 56, context->lengthHigh);
    data_0213f054(context, words, 64);

    PutBigEndian(digest, context->h[0]);
    PutBigEndian(digest + 4, context->h[1]);
    PutBigEndian(digest + 8, context->h[2]);
    PutBigEndian(digest + 12, context->h[3]);
    PutBigEndian(digest + 16, context->h[4]);
    context->num = 0;
    MI_CpuFill32(&context, 0, sizeof(context));
}
