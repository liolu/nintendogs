/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021924b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Unk2;

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u16 unk_fc;
    u8 unk_fe[0x142];
    s32 unk_240;
    u8 unk_244[0x220];
    s32 unk_464;
} Unk1;

typedef struct {
    u8 unk_00[0xf8];
    s32 unk_f8;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern s32 func_020361ac(u8 *p);
extern void func_02037130(u8 *p, s32 a);
extern s32 func_02036874(u8 *p, u8 *q);
extern s32 func_02028114(u8 *p);
extern void func_0203e5ac(u8 *p, s32 a, s32 b);
extern s32 func_02028714(u8 *p, s32 a, s32 b);
extern s32 func_0203560c(u8 *p, s32 a);
extern s32 func_02026c30(u8 *p, s32 a);
extern void func_0203e5e8(u8 *p, s32 a);
extern void func_02035fd8(u8 *p);
extern s32 func_0202fa5c(u8 *p);
extern s32 func_020abb3c(s32 a);
extern s32 func_020362a8(u8 *p, s32 a);
extern s32 func_ov003_02198408(u8 *p);

static inline void SwapB(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

s32 func_ov003_02190550(u8 *param_1) {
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
    iVar3 = func_020361ac(pp);
    if (iVar3 == 0) {
        goto L174;
    }
    *(T3 *) (pp + 620) = *(T3 *) (iVar3 + 188);
    *(T3 *) (pp + 632) = *(T3 *) (pp + 620);
    func_02037130(pp, 768);
    r4 = func_02036874(pp, pp + 620);
    r6 = ((Obj *) iVar3)->unk_f8;
    if (((Unk1 *) pp)->unk_464 == 0) {
        goto L104;
    }
    fx = ((s32) (((s64) (r6 + 16384) * (func_02028114(pp)) + 0x800) >> 12));
    if (r4 >= fx) {
        goto L174;
    }
    ((Unk1 *) pp)->unk_464 = 0;
    fx2                    = ((s32) (((s64) (func_02028114(pp)) * (-76) + 0x800) >> 12));
    ((Unk1 *) pp)->unk_240 = fx2;
    func_0203e5ac(pp, 0, 142);
    func_0203e5ac(pp, 1, 0);
    SwapB(2, (u8 *) (pp + 147));
    SwapB(1, (u8 *) (pp + 175));
    goto L174;
L104:
    fx = ((s32) (((s64) (r6 + 36864) * (func_02028114(pp)) + 0x800) >> 12));
    if (r4 <= fx) {
        goto L174;
    }
    ((Unk1 *) pp)->unk_464 = 1;
    ((Unk1 *) pp)->unk_240 = 0;
    func_0203e5ac(pp, 0, 0);
    func_0203e5ac(pp, 1, 1);
    SwapB(0, (u8 *) (pp + 147));
    SwapB(2, (u8 *) (pp + 175));
L174:
    r4 = func_020361ac(pp);
    r  = func_02028714(pp, 0, 1);
    if (r != 0) {
        return r;
    }
    r = func_0203560c(pp, r4);
    if (r != 0) {
        return r;
    }
    *(vu32 *) (pp + 0x488) = *(vu32 *) (pp + 0x488) + 1;
    if (*data_0215a04c == 0x8003) {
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
    if (func_020abb3c(r4) == 0) {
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
    func_0203e5e8(pp, 93);
    func_02035fd8(pp);
    r = 1;
    goto CHK;
L258:
    if (func_02026c30(pp, r4) == 0) {
        r = 0;
        goto CHK;
    }
    func_0202fa5c(pp);
    func_02035fd8(pp);
    r = 1;
CHK:
    if (r != 0) {
        return r;
    }
    if (r4 == 0) {
        goto L2bc;
    }
    if (func_020362a8(pp, r4) != 0) {
        goto L2bc;
    }
    return func_ov003_02198408(pp);
L2bc:
    x = ((Unk1 *) pp)->unk_fc;
    if (x <= 100) {
        return x;
    }
    return func_ov003_02198408(pp);
}
