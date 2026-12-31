/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    s32 v[5];
} Block;
typedef struct {
    Block a;
    Block b;
    s32 unk_28;
} Pair;

extern u8 *data_021554e8;
extern void *data_02141d74[];
extern void func_0209dbd4(u16 v, void *dst, u32 n);
extern void func_020f25dc(u8 *a);
extern s32 func_021035c8(void);
extern void func_020f2b9c(void);
extern void func_020f2b4c(void);
extern void func_020e7c9c(void);
extern void func_020f29b4(void);
extern void func_020eb80c(u8 *a);

static inline void Clear16(void *dst, u32 n) {
    vu16 v = 0;
    func_0209dbd4(v, dst, n);
}

static inline void ResetTouch(u8 *g) {
    func_020f2b4c();
    *(s16 *) (g + 0x3520) = -1;
    *(s16 *) (g + 0x3522) = -1;
    *(s32 *) (g + 0x3524) = 0;
    *(s32 *) (g + 0x3528) = 0;
    *(s32 *) (g + 0x352c) = 0;
    *(s32 *) (g + 0x3530) = 0;
    *(s32 *) (g + 0x34d0) = 0;
    *(s32 *) (g + 0x34d4) = 0;
    *(s32 *) (g + 0x34d8) = 0;
}

static inline void ResetPair(void) {
    Pair *s   = (Pair *) (data_021554e8 + 0x3f5c);
    s->unk_28 = 0;
    s->a.v[0] = 0;
    s->a.v[1] = 0;
    s->a.v[2] = 0;
    s->a.v[3] = 0;
    s->a.v[4] = 0;
    s->b      = s->a;
}

void func_020dfc40(u8 *g) {
    *(s32 *) (g + 0xac)   = 0;
    *(s32 *) (g + 0xb0)   = 0;
    *(s32 *) (g + 0xb4)   = -1;
    *(s32 *) (g + 0xb8)   = 0;
    *(void **) (g + 0xc0) = data_02141d74[0];
    *(s32 *) (g + 0xa50)  = 0;
    *(s32 *) (g + 0xa54)  = 0;
    Clear16(g + 0xc4, 0x98c);
    Clear16(g + 0xa58, 0xa50);
    *(s32 *) (g + 0x34b8)             = 0;
    *(s32 *) (g + 0x34bc)             = 0;
    *(s32 *) (g + 0x34c0)             = 0;
    *(s32 *) (g + 0x34c8)             = 0;
    *(s32 *) (g + 0x34cc)             = 0;
    *(s32 *) (g + 0x34e8)             = 0;
    *(s32 *) (g + 0x34f0)             = 0;
    *(s32 *) (g + 0x34ec)             = 0;
    *(s32 *) (g + 0x34dc)             = -1;
    *(s32 *) (g + 0x34e0)             = 0;
    *(s32 *) (g + 0x34e4)             = -1;
    *(s32 *) (g + 0xb3a0)             = 0;
    *(s32 *) (g + 0xb3a4)             = 0;
    *(u16 *) (g + 0xfcc8)             = 0;
    *(u16 *) (g + 0xfcca)             = 2;
    *(s32 *) (g + 0x34c4)             = 0;
    *(s32 *) (data_021554e8 + 0x34ac) = 0x6400;
    *(s32 *) (data_021554e8 + 0x34b4) = 0x1e400;
    *(s32 *) (data_021554e8 + 0x34a8) = 0;
    *(s32 *) (data_021554e8 + 0x34b0) = 0;
    func_020f25dc(g + 0xb3a8);
    *(s32 *) (g + 0x351c) = 0;
    ResetPair();
    *(u16 *) (g + 0xfcb4) = 999;
    *(s32 *) (g + 0xfcb8) = 0;
    *(u16 *) (g + 0xfcbc) = 10;
    *(s32 *) (g + 0x34f4) = 220;
    *(s32 *) (g + 0x34f8) = 140;
    *(s32 *) (g + 0x34fc) = 0;
    *(s32 *) (g + 0x3500) = 0;
    *(s32 *) (g + 0x3504) = 1;
    *(s32 *) (g + 0xfcc0) = func_021035c8();
    func_020f2b9c();
    ResetTouch(g);
    Clear16(g + 0x3534, 0x400);
    func_020e7c9c();
    *(s32 *) (data_021554e8 + 0x34dc) |= -1;
    func_020f29b4();
    func_020eb80c(g + 0x3dbc);
    *(s32 *) (data_021554e8 + 0xfcc4) = 1;
}
