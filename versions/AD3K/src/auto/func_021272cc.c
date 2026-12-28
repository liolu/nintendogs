/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_02126ba0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215c66c;
extern u8 *data_0215ec98;
extern u8 data_0215ae70[];
extern void func_02127ba4(void);
extern void func_02123348(u8 *p);
extern void func_02098ce8(s32 a, s32 b, s32 c, u32 d, s32 e);
extern s32 func_0211486c(s32 a, s32 b, s32 c);
extern s32 func_02123314(u8 *p, s32 v);
extern s32 func_021232e8(u8 *p, s32 v);
extern void func_02114dfc(s32 a, u16 b, s32 c);
extern void func_02114ecc(s32 a, u16 b, s32 c, s32 d);
extern void func_020a2c48(s32 a);
extern void func_02109b4c(s32 a);
extern void func_02108dc4(u32 a);
extern s32 func_01ffd77c(s32 a);
extern void func_0201f1b0(s32 a, s32 b);
extern void func_021230e0(u8 *p, s32 v);

void func_021272cc(u8 *param_1) {
    u8 *p;
    u8 *pr;
    s32 st;
    s32 r;
    s32 idx;
    s32 n;
    s32 r2;

    p  = param_1;
    st = *(s32 *) (p + 0x94);
    pr = p + 0x1d14;
    switch (st) {
        case 0:
            goto S0;
        case 1:
            goto S1;
        case 2:
            goto S2;
        case 3:
            goto S3;
        case 4:
            goto S4;
        case 5:
            goto S5;
        case 6:
            goto S6;
        default:
            goto EPI;
    }
S0:
    func_02123348(p);
    if (*(s32 *) (data_0215c66c + 0xa4) == 0) {
        goto L74;
    }
    func_02098ce8(2, 0xf6f, 0, (u32) func_02127ba4, 1);
L74:
    if (*(s32 *) (data_0215ec98 + 0x48bc) == 1) {
        *(s32 *) (p + 0x94) = 3;
        return;
    }
    if (*(s32 *) (data_0215ec98 + 0x4864) == 0) {
        return;
    }
    r = func_0211486c(2, data_0215ae70[0], data_0215ae70[1]);
    if ((*(u16 *) (data_0215ae70 + 2) & 2) == 0) {
        return;
    }
    *(s32 *) (p + 0x8c) = -1;
    switch (r) {
        case 0:
            goto C138;
        case 1:
            goto C138;
        case 2:
            goto C138;
        case 3:
            goto C3;
        case 4:
            goto C4;
        case 5:
            goto C5;
        case 6:
            goto C6;
        default:
            goto C138;
    }
C3:
    *(s32 *) (p + 0x8c) = 0;
    goto C138;
C4:
    *(s32 *) (p + 0x8c) = 1;
    goto C138;
C5:
    *(s32 *) (p + 0x8c) = 2;
    goto C138;
C6:
    *(s32 *) (p + 0x8c) = 3;
C138:
    if (*(s32 *) (p + 0x8c) < 0) {
        goto C1d8;
    }
    if (func_02123314(p, *(s32 *) (p + 0x8c)) < 0) {
        goto C1d8;
    }
    idx = func_021232e8(p, *(s32 *) (p + 0x8c));
    func_02114dfc(2, (u16) (idx + 15), 2);
    func_02114ecc(2, (u16) (idx + 22), 2, 2);
    func_02114ecc(2, (u16) (idx + 15), 2, 2);
    func_020a2c48(2);
    func_02109b4c(0);
    *(s32 *) (p + 0x94) = 1;
    return;
C1d8:
    *(s32 *) (p + 0x8c) = -1;
    return;
S1:
    *(s32 *) (p + 0x90) = *(s32 *) (p + 0x90) + 1;
    if (*(s32 *) (p + 0x90) <= 10) {
        return;
    }
    idx = func_021232e8(p, *(s32 *) (p + 0x8c));
    func_02114dfc(2, (u16) (idx + 15), 1);
    func_02114ecc(2, (u16) (idx + 22), 0, 0);
    func_02114ecc(2, (u16) (idx + 15), 0, 0);
    *(s32 *) (p + 0x90) = 0;
    *(s32 *) (p + 0x94) = 2;
    return;
S2:
    *(s32 *) (p + 0x90) = *(s32 *) (p + 0x90) + 1;
    if (*(s32 *) (p + 0x90) <= 10) {
        return;
    }
    func_02098ce8(2, 3952, 0, (u32) func_02127ba4, 0);
    *(s32 *) (p + 0x90) = 0;
    *(s32 *) (p + 0x94) = 4;
    return;
S3:
    if (*(s32 *) (data_0215ec98 + 0x48c0) != 1) {
        return;
    }
    func_02108dc4(*(u32 *) pr);
    return;
S4:
    r = *(s16 *) (data_0215c66c + 154);
    if (r == 0) {
        goto S4a;
    }
    if (r == 1) {
        goto S4b;
    }
    return;
S4a:
    func_02098ce8(2, 0xf71, 0, (u32) func_02127ba4, 0);
    *(s32 *) (p + 0x94) = 5;
    return;
S4b:
    func_02109b4c(1);
    *(s32 *) (p + 0x94) = 0;
    return;
S5:
    if (*(s32 *) (data_0215c66c + 0xa4) == 0) {
        return;
    }
    func_02109b4c(1);
    idx = func_02123314(p, *(s32 *) (p + 0x8c));
    func_0201f1b0(func_01ffd77c((s16) * (s32 *) (p + 0x1d14)), *(s16 *) (p + idx * 2 + 104));
    n = *(s32 *) (p + 0x88) - 1;
    if (idx >= n) {
        goto L408;
    }
L3e0:
    r2                           = idx + 1;
    *(s16 *) (p + idx * 2 + 104) = *(s16 *) (p + r2 * 2 + 104);
    idx                          = r2;
    if (r2 < *(s32 *) (p + 0x88) - 1) {
        goto L3e0;
    }
L408:
    *(s16 *) (p + idx * 2 + 104) = -1;
    *(s32 *) (p + 0x88)          = *(s32 *) (p + 0x88) - 1;
    func_021230e0(p, *(s32 *) (p + 0x88));
    *(s32 *) (p + 0x94) = 0;
    return;
S6:
    func_02123348(p);
    if (*(s32 *) (data_0215ec98 + 0x48c0) != 1) {
        return;
    }
    func_02108dc4(*(u32 *) pr);
EPI:
    return;
}
