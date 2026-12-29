/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0202a324 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x104];
    u16 unk_12a;
    u8 unk_12c[0x8dc];
    u8 *unk_9e8;
} Obj;

static inline s32 Clamp10k(s32 v) {
    if (v < 0) {
        v = 0;
    }
    if (v > 10000) {
        v = 10000;
    }
    return v;
}

void func_0202a068(u8 *param_1) {
    ((Obj *) param_1)->unk_12a = 0;
    {
        s32 v                                        = (s16) (*(s16 *) (((Obj *) param_1)->unk_9e8 + 0x22) + 100);
        param_1[0x8b]                                = 1;
        *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x22) = (s16) Clamp10k(v);
    }
    {
        s32 v                                        = (s16) (*(s16 *) (((Obj *) param_1)->unk_9e8 + 0x1c) - 100);
        param_1[0x8b]                                = 1;
        *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x1c) = (s16) Clamp10k(v);
    }
    {
        s16 sVar1 = *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x50);
        s32 kHi   = 5000;
        s32 kLo   = -5000;
        s32 v;
        s32 base;
        s32 lo;
        s32 hi;
        param_1[0x8b] = 1;
        v             = sVar1 + 1;
        base          = *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x3c);
        lo            = base + kLo;
        hi            = base + kHi;
        if (v < lo) {
            v = lo;
        }
        if (v > hi) {
            v = hi;
        }
        *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x50) = (s16) Clamp10k(v);
    }
    {
        s16 sVar1 = *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x52);
        s32 kHi   = 5000;
        s32 kLo   = -5000;
        s32 v;
        s32 base;
        s32 lo;
        s32 hi;
        param_1[0x8b] = 1;
        v             = sVar1 + 1;
        base          = *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x3e);
        lo            = base + kLo;
        hi            = base + kHi;
        if (v < lo) {
            v = lo;
        }
        if (v > hi) {
            v = hi;
        }
        *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x52) = (s16) Clamp10k(v);
    }
    {
        s16 sVar1 = *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x54);
        s32 kHi   = 5000;
        s32 kLo   = -5000;
        s32 v;
        s32 base;
        s32 lo;
        s32 hi;
        param_1[0x8b] = 1;
        v             = sVar1 - 1;
        base          = *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x40);
        lo            = base + kLo;
        hi            = base + kHi;
        if (v < lo) {
            v = lo;
        }
        if (v > hi) {
            v = hi;
        }
        *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x54) = (s16) Clamp10k(v);
    }
    {
        s16 sVar1 = *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x56);
        s32 kHi   = 5000;
        s32 kLo   = -5000;
        s32 v;
        s32 base;
        s32 lo;
        s32 hi;
        param_1[0x8b] = 1;
        v             = sVar1 - 1;
        base          = *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x42);
        lo            = base + kLo;
        hi            = base + kHi;
        if (v < lo) {
            v = lo;
        }
        if (v > hi) {
            v = hi;
        }
        *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x56) = (s16) Clamp10k(v);
    }
    {
        s16 sVar1 = *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x58);
        s32 kHi   = 5000;
        s32 kLo   = -5000;
        s32 v;
        s32 base;
        s32 lo;
        s32 hi;
        param_1[0x8b] = 1;
        v             = sVar1 - 1;
        base          = *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x44);
        lo            = base + kLo;
        hi            = base + kHi;
        if (v < lo) {
            v = lo;
        }
        if (v > hi) {
            v = hi;
        }
        *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x58) = (s16) Clamp10k(v);
    }
    (void) data_0202a2a8;
}
