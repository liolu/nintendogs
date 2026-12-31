/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0204ca74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xe8];
    s16 unk_e8;
    u8 pad_ea[0x6];
    s16 unk_f0;
    u8 pad_f2[0x2e];
    u16 unk_120;
    u8 pad_122[0x8c2];
    u8 *unk_9e4;
    u8 pad_9e8[0x4];
} Unk1;

typedef struct {
    u8 pad_0[0xe8];
    s16 unk_e8;
    u8 pad_ea[0x6];
    s16 unk_f0;
} Obj;

extern u8 data_021554b0[];
extern u8 data_0214a674[];

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_0204c754(void) {
    s32 ok;
    s32 px;
    s32 pi;
    u8 *pobj;
    s32 psv;
    s32 psel;
    s32 pa;
    s32 a;
    s32 x;
    s32 i;
    u8 *tab;
    s32 sv;
    s32 x2;
    u8 *obj;
    s32 zn;
    s32 one;
    s32 za;
    s32 zs5;
    s32 zs4;
    s32 pzn;
    s32 pone;
    s32 pza;
    s32 pz5;
    s32 pz4;
    s32 zst;
    s32 zs3;
    s32 zs2;
    s32 zs1;

    if (*(u16 *) *(u8 **) data_021554b0 != 0) {
        goto END;
    }
    i   = 0;
    tab = *(u8 **) data_0214a674;
    zn  = 0;
    za  = 0;
    zs1 = 0;
    zs2 = 0;
    zs3 = 0;
    zs4 = 0;
    zs5 = 0;
    one = 1;
P1:
    if (i < 0) {
        goto P1n;
    }
    if (i < 3) {
        goto P1ld;
    }
P1n:
    obj = (u8 *) zn;
    goto P1c;
P1ld:
    obj = *(u8 **) (tab + i * 4 + 0x50);
P1c:
    if (obj == 0) {
        goto P1next;
    }
    sv = ((Obj *) obj)->unk_f0;
    if (sv < 4) {
        goto P1a;
    }
    if (sv <= 8) {
        a = one;
        goto P1c8;
    }
P1a:
    if (sv == 87) {
        a = one;
        goto P1c8;
    }
    x = ((Obj *) obj)->unk_e8;
    if (x < 15) {
        goto P1b;
    }
    if (x <= 75) {
        a = one;
        goto P1c8;
    }
P1b:
    if (x < 0x119) {
        goto P1c4;
    }
    if (x <= 316) {
        a = one;
        goto P1c8;
    }
P1c4:
    a = za;
P1c8:
    if (a != 0) {
        x2 = zs5;
        goto P1sel;
    }
    x2 = ((Obj *) obj)->unk_e8;
    if (x2 < 0x477) {
        goto P1f4;
    }
    if (x2 <= 0x47d) {
        x2 = zs4;
        goto P1sel;
    }
P1f4:
    if (x2 < 0x4c6) {
        goto P1h;
    }
    if (x2 <= 0x4c9) {
        x2 = zs3;
        goto P1sel;
    }
P1h:
    if (sv == 83) {
        x2 = zs2;
        goto P1sel;
    }
    if (sv == 84) {
        x2 = zs1;
    } else {
        x2 = one;
    }
P1sel:
    if (x2 == 0) {
        ok = 0;
        goto DONE1;
    }
P1next:
    i = (s8) (i + 1);
    if (i < 3) {
        goto P1;
    }
    ok = 1;
DONE1:
    if (ok == 0) {
        goto END;
    }
    pi  = 0;
    pzn = 0;
    pza = 0;
    zs1 = 0;
    zs2 = 0;
    zs3 = 0;
    pz4 = 0;
    pz5 = 0;
    zst = 0;
P2:
    pone = 1;
P2X:
    if (pi < 0) {
        goto P2n;
    }
    if (pi < 3) {
        goto P2ld;
    }
P2n:
    pobj = (u8 *) pzn;
    goto P2c;
P2ld:
    pobj = *(u8 **) (*(u8 **) data_0214a674 + pi * 4 + 0x50);
P2c:
    if (pobj == 0) {
        goto P2next;
    }
    SwapByte(1, (u8 *) (pobj + 0xcd));
    SwapByte(1, (u8 *) (pobj + 0x8b));
    *(u16 *) (((Unk1 *) pobj)->unk_9e4 + 0x24) = 0x2710;
    psv                                        = ((Unk1 *) pobj)->unk_f0;
    if (psv < 4) {
        goto P2a;
    }
    if (psv <= 8) {
        pa = pone;
        goto P2c8;
    }
P2a:
    if (psv == 87) {
        pa = pone;
        goto P2c8;
    }
    px = ((Unk1 *) pobj)->unk_e8;
    if (px < 15) {
        goto P2b;
    }
    if (px <= 75) {
        pa = pone;
        goto P2c8;
    }
P2b:
    if (px < 0x119) {
        goto P2c4;
    }
    if (px <= 316) {
        pa = pone;
        goto P2c8;
    }
P2c4:
    pa = pza;
P2c8:
    if (pa != 0) {
        psel = pz5;
        goto P2sel;
    }
    psel = ((Unk1 *) pobj)->unk_e8;
    if (psel < 0x477) {
        goto P2f4;
    }
    if (psel <= 0x47d) {
        psel = pz4;
        goto P2sel;
    }
P2f4:
    if (psel < 0x4c6) {
        goto P2h;
    }
    if (psel <= 0x4c9) {
        psel = zs3;
        goto P2sel;
    }
P2h:
    if (psv == 83) {
        psel = zs2;
        goto P2sel;
    }
    if (psv == 84) {
        psel = zs1;
    } else {
        psel = pone;
    }
P2sel:
    if (psel == 0) {
        goto P2next;
    }
    SwapByte(1, (u8 *) (pobj + 0xbe));
    ((Unk1 *) pobj)->unk_120 = 0;
    ((Unk1 *) pobj)->unk_f0  = 1;
    SwapByte(0, (u8 *) (pobj + 0xc4));
P2next:
    pi = (s8) (pi + 1);
    if (pi < 3) {
        goto P2;
    }
END:
    *(u16 *) (*(u8 **) data_0214a674 + 0x26) = 0;
}
