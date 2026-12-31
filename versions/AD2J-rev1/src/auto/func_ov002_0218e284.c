/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021924b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
    u8 pad_92[0x2];
    s16 unk_94;
} Unk2;

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0xee];
    s16 unk_fa;
    u8 pad_fc[0x144];
    s32 unk_240;
    u8 pad_244[0x244];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 pad_0[0xf8];
    s32 unk_f8;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern s32 func_02035ff4(u8 *p);
extern void func_02036fbc(u8 *p, s32 a);
extern s32 func_020366bc(u8 *p, u8 *q);
extern s32 func_020280ec(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_020286ec(u8 *p, s32 a, s32 b);
extern s32 func_02035454(u8 *p, s32 a);
extern s32 func_02026c08(u8 *p, s32 a);
extern void func_0203e2b8(u8 *p, s32 a);
extern void func_02035e20(u8 *p);
extern s32 func_0202f960(u8 *p);
extern s32 func_0210bebc(s32 a);
extern s32 func_020360f0(u8 *p, s32 a);
extern s32 func_ov002_02195f40(u8 *p);

static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

s32 func_ov002_0218e284(u8 *param_1) {
    s32 iVar3;
    u8 *pp;
    s32 r4;
    s32 r6;
    s32 fx;
    s32 fx2;
    s32 r;
    s32 s16v;
    u32 x;

    pp    = param_1;
    iVar3 = func_02035ff4(pp);
    if (iVar3 == 0) {
        goto L174;
    }
    *(T3 *) (pp + 620) = *(T3 *) (iVar3 + 188);
    *(T3 *) (pp + 632) = *(T3 *) (pp + 620);
    func_02036fbc(pp, 768);
    r4 = func_020366bc(pp, pp + 620);
    r6 = ((Obj *) iVar3)->unk_f8;
    if (((Unk1 *) pp)->unk_488 == 0) {
        goto L104;
    }
    fx = ((s32) (((s64) (r6 + 16384) * (func_020280ec(pp)) + 0x800) >> 12));
    if (r4 >= fx) {
        goto L174;
    }
    ((Unk1 *) pp)->unk_488 = 0;
    fx2                    = ((s32) (((s64) (func_020280ec(pp)) * (-76) + 0x800) >> 12));
    ((Unk1 *) pp)->unk_240 = fx2;
    func_0203e280(pp, 0, 142);
    func_0203e280(pp, 1, 0);
    SwapB(2, (u8 *) (pp + 0xac));
    SwapB(1, (u8 *) (pp + 0xbc));
    goto L174;
L104:
    fx = ((s32) (((s64) (r6 + 36864) * (func_020280ec(pp)) + 0x800) >> 12));
    if (r4 <= fx) {
        goto L174;
    }
    ((Unk1 *) pp)->unk_488 = 1;
    ((Unk1 *) pp)->unk_240 = 0;
    func_0203e280(pp, 0, 0);
    func_0203e280(pp, 1, 1);
    SwapB(0, (u8 *) (pp + 0xac));
    SwapB(2, (u8 *) (pp + 0xbc));
L174:
    r4 = func_02035ff4(pp);
    r  = func_020286ec(pp, 0, 1);
    if (r != 0) {
        return r;
    }
    r = func_02035454(pp, r4);
    if (r != 0) {
        return r;
    }
    *(vu32 *) (pp + 0x4ac) = *(vu32 *) (pp + 0x4ac) + 1;
    if (*data_02153708 == 0x8003) {
        r = 0;
        goto CHK;
    }
    s16v = ((Unk1 *) pp)->unk_fa;
    if (s16v == 35) {
        r = 0;
        goto CHK;
    }
    if (r4 == 0) {
        goto L23c;
    }
    s16v = ((Unk2 *) r4)->unk_90;
    if (s16v == 0) {
        goto F1;
    }
    if (s16v != 2) {
        goto F2;
    }
F1:
    fx = 1;
    goto JF;
F2:
    s16v = ((Unk2 *) r4)->unk_94;
    if (s16v != 53) {
        goto JF0;
    }
    if (func_0210bebc(r4) == 0) {
        fx = 1;
        goto JF;
    }
JF0:
    fx = 0;
JF:
    if (fx == 0) {
        goto L258;
    }
L23c:
    func_0203e2b8(pp, 93);
    func_02035e20(pp);
    r = 1;
    goto CHK;
L258:
    if (func_02026c08(pp, r4) == 0) {
        r = 0;
        goto CHK;
    }
    func_0202f960(pp);
    func_02035e20(pp);
    r = 1;
CHK:
    if (r != 0) {
        return r;
    }
    if (r4 == 0) {
        goto L2bc;
    }
    if (func_020360f0(pp, r4) != 0) {
        goto L2bc;
    }
    return func_ov002_02195f40(pp);
L2bc:
    x = *(u16 *) (pp + 0x10a);
    if (x <= 100) {
        return x;
    }
    return func_ov002_02195f40(pp);
}
