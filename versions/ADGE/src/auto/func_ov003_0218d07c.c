/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u8 unk_fc[0x38c];
    s32 unk_488;
} Unk3;

typedef struct {
    u8 unk_00[0x4c];
    u32 unk_4c;
    u8 unk_50[0x4];
    u32 unk_54;
    u32 unk_58;
    u8 unk_5c[0x4];
    u32 unk_60;
    u32 unk_64;
    u8 unk_68[0x4];
    u32 unk_6c;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Obj;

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
    if (((Obj *) p)->unk_90 == 0 || ((Obj *) p)->unk_90 == 2) {
        return 1;
    }
    if (((Obj *) p)->unk_94 == 53 && func_020abb3c((s32) p) == 0) {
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
        src                     = *(Blk12 *) (((Unk1 *) data_0215a064)->unk_1c + 48);
        *(Blk12 *) (arg0 + 620) = src;
        b.w0                    = ((Unk2 *) data_02150e58)->unk_54;
        b.w1                    = ((Unk2 *) data_02150e58)->unk_60;
        b.w2                    = ((Unk2 *) data_02150e58)->unk_6c;
        a.w0                    = ((Unk2 *) data_02150e58)->unk_4c;
        a.w1                    = ((Unk2 *) data_02150e58)->unk_58;
        a.w2                    = ((Unk2 *) data_02150e58)->unk_64;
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
    if (((Unk3 *) arg0)->unk_fa == 32) {
        ((Unk3 *) arg0)->unk_fa = 0;
    }
    ((Unk3 *) arg0)->unk_488 += 1;
    if (*data_0215a04c == 0x8003) {
        r0v = 0;
    } else if (((Unk3 *) arg0)->unk_fa == 35) {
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
