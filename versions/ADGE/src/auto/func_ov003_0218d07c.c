/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
} Blk12;

extern void *data_0215a064;
extern u8 data_02150e58[];
extern u16 *data_0215a04c;

s32 func_020361ac(s32);
s32 func_02009f28(s32 *, s32 *);
void func_0203910c(s32);
s32 func_02037130(s32, s32);
s32 func_020abb3c(s32);
void func_0203e5e8(s32, s32);
void func_02035fd8(void *);
s32 func_02028114(s32);
void func_0202a7c4(void *);
void func_01ff832c(s32, s32 *, void *, void *);

static inline s32 cond_type(u8 *p) {
    if (*(s16 *) (p + 144) == 0 || *(s16 *) (p + 144) == 2) {
        return 1;
    }
    if (*(s16 *) (p + 148) == 53 && func_020abb3c((s32) p) == 0) {
        return 1;
    }
    return 0;
}

void func_ov003_0218d07c(u8 *arg0) {
    Blk12 a;
    Blk12 b;
    u8 *r5;
    s32 r4;
    s32 r0v;
    Blk12 src;

    r5 = (u8 *) func_020361ac((s32) arg0);
    r4 = 0;
    if (r5 != NULL) {
        src                     = *(Blk12 *) (*(u8 **) ((u8 *) data_0215a064 + 28) + 48);
        *(Blk12 *) (arg0 + 620) = src;
        b.w0                    = *(u32 *) (data_02150e58 + 84);
        b.w1                    = *(u32 *) (data_02150e58 + 96);
        b.w2                    = *(u32 *) (data_02150e58 + 108);
        a.w0                    = *(u32 *) (data_02150e58 + 76);
        a.w1                    = *(u32 *) (data_02150e58 + 88);
        a.w2                    = *(u32 *) (data_02150e58 + 100);
        r4                      = 0x23000;
        func_01ff832c(-r4, (s32 *) &b, arg0 + 620, arg0 + 620);
        if (func_02009f28((s32 *) (arg0 + 672), (s32 *) &a) != 0) {
            func_01ff832c(0xf000, (s32 *) &a, arg0 + 620, arg0 + 620);
        } else {
            func_01ff832c(-0xf000, (s32 *) &a, arg0 + 620, arg0 + 620);
        }
        func_0203910c((s32) arg0);
        r4 = func_02037130((s32) arg0, 0x392);
    }
    if (*(s16 *) (arg0 + 250) == 32) {
        *(s16 *) (arg0 + 250) = 0;
    }
    *(s32 *) (arg0 + 1160) += 1;
    if (*data_0215a04c == 0x8003) {
        r0v = 0;
    } else if (*(s16 *) (arg0 + 250) == 35) {
        r0v = 0;
    } else if (r5 == NULL || cond_type(r5) != 0) {
        func_0203e5e8((s32) arg0, 93);
        func_02035fd8(arg0);
        r0v = 1;
    } else {
        r0v = 0;
    }
    if (r0v != 0) {
        return;
    }
    if (r4 >= func_02028114((s32) arg0) * 10) {
        return;
    }
    func_0202a7c4(arg0);
}
