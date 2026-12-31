/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0202d5e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xbe];
    u8 unk_be;
    u8 pad_bf[0x5];
    u8 unk_c4;
    u8 pad_c5[0x23];
    s16 unk_e8;
    u8 pad_ea[0x6];
    s16 unk_f0;
    u8 pad_f2[0x2e];
    u16 unk_120;
} Obj;

void func_0202d2dc(Obj *param_1) {
    s16 sVar2;
    s32 iv5;
    s32 g;
    u8 st;

    st = param_1->unk_c4;
    if (st == 0) {
        goto arm0;
    }
    if (st == 1) {
        goto arm1;
    }
    if (st != 2) {
        return;
    }

arm2:
    sVar2 = param_1->unk_f0;
    if (sVar2 < 4) {
        goto g2a;
    }
    if (sVar2 <= 8) {
        g = 1;
        goto g2b;
    }
g2a:
    if (sVar2 == 0x57) {
        g = 1;
        goto g2b;
    }
    iv5 = param_1->unk_e8;
    if (iv5 < 15) {
        goto g2c;
    }
    if (iv5 <= 75) {
        g = 1;
        goto g2b;
    }
g2c:
    if (iv5 < 0x119) {
        goto g2d;
    }
    if (iv5 <= 0x13c) {
        g = 1;
        goto g2b;
    }
g2d:
    g = 0;
g2b:
    if (g != 0) {
        g = 0;
        goto g2e;
    }
    iv5 = param_1->unk_e8;
    if (iv5 < 0x477) {
        goto g2f;
    }
    if (iv5 <= 0x47d) {
        g = 0;
        goto g2e;
    }
g2f:
    if (iv5 < 0x4c6) {
        goto g2g;
    }
    if (iv5 <= 0x4c9) {
        g = 0;
        goto g2e;
    }
g2g:
    if (sVar2 == 0x53) {
        g = 0;
        goto g2e;
    }
    if (sVar2 == 0x54) {
        g = 0;
    } else {
        g = 1;
    }
g2e:
    if (g == 0) {
        return;
    }
    param_1->unk_be  = 0;
    param_1->unk_120 = 0;
    param_1->unk_f0  = 13;
    param_1->unk_c4  = 3;
    return;

arm1:
    sVar2 = param_1->unk_f0;
    if (sVar2 < 4) {
        goto g1a;
    }
    if (sVar2 <= 8) {
        g = 1;
        goto g1b;
    }
g1a:
    if (sVar2 == 0x57) {
        g = 1;
        goto g1b;
    }
    iv5 = param_1->unk_e8;
    if (iv5 < 15) {
        goto g1c;
    }
    if (iv5 <= 75) {
        g = 1;
        goto g1b;
    }
g1c:
    if (iv5 < 0x119) {
        goto g1d;
    }
    if (iv5 <= 0x13c) {
        g = 1;
        goto g1b;
    }
g1d:
    g = 0;
g1b:
    if (g != 0) {
        g = 0;
        goto g1e;
    }
    iv5 = param_1->unk_e8;
    if (iv5 < 0x477) {
        goto g1f;
    }
    if (iv5 <= 0x47d) {
        g = 0;
        goto g1e;
    }
g1f:
    if (iv5 < 0x4c6) {
        goto g1g;
    }
    if (iv5 <= 0x4c9) {
        g = 0;
        goto g1e;
    }
g1g:
    if (sVar2 == 0x53) {
        g = 0;
        goto g1e;
    }
    if (sVar2 == 0x54) {
        g = 0;
    } else {
        g = 1;
    }
g1e:
    if (g == 0) {
        return;
    }
    param_1->unk_be  = 0;
    param_1->unk_120 = 0;
    param_1->unk_f0  = 13;
    param_1->unk_c4  = 2;
    return;

arm0:
    sVar2 = param_1->unk_f0;
    if (sVar2 < 4) {
        goto g0a;
    }
    if (sVar2 <= 8) {
        g = 1;
        goto g0b;
    }
g0a:
    if (sVar2 == 0x57) {
        g = 1;
        goto g0b;
    }
    iv5 = param_1->unk_e8;
    if (iv5 < 15) {
        goto g0c;
    }
    if (iv5 <= 75) {
        g = 1;
        goto g0b;
    }
g0c:
    if (iv5 < 0x119) {
        goto g0d;
    }
    if (iv5 <= 0x13c) {
        g = 1;
        goto g0b;
    }
g0d:
    g = 0;
g0b:
    if (g != 0) {
        g = 0;
        goto g0e;
    }
    iv5 = param_1->unk_e8;
    if (iv5 < 0x477) {
        goto g0f;
    }
    if (iv5 <= 0x47d) {
        g = 0;
        goto g0e;
    }
g0f:
    if (iv5 < 0x4c6) {
        goto g0g;
    }
    if (iv5 <= 0x4c9) {
        g = 0;
        goto g0e;
    }
g0g:
    if (sVar2 == 0x53) {
        g = 0;
        goto g0e;
    }
    if (sVar2 == 0x54) {
        g = 0;
    } else {
        g = 1;
    }
g0e:
    if (g == 0) {
        return;
    }
    param_1->unk_be  = 0;
    param_1->unk_120 = 0;
    param_1->unk_f0  = 13;
    param_1->unk_c4  = 1;
}
