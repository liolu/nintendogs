/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020d3180 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0212fe60[];
extern u8 data_0212fe68[];
extern u8 data_0212fe50[];

typedef struct {
    u8 pad_0[0x14];
    s16 unk_14;
    s16 unk_16;
} Unk5;

typedef struct {
    u8 pad_0[0x9a];
    s16 unk_9a;
    u8 pad_9c[0x8];
    s32 unk_a4;
} Unk4;

typedef struct {
    u8 pad_0[0x58];
    u16 unk_58;
    u8 pad_5a[0x5a];
    u16 unk_b4;
} Unk3;

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 pad_0[0x34d0];
    s32 unk_34d0;
    u8 pad_34d4[0x1390];
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 pad_8[0x4];
    s32 unk_0c;
    s32 unk_10;
    u8 pad_14[0xb8];
    u16 unk_cc;
    u8 pad_ce[0x2];
} Obj;

extern u8 *data_02153740;
extern u8 *data_02154c70;
extern u8 data_0214b024[];

s32 func_020b86c0(s32 a, s32 b, s32 c);
void func_020bdd48(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);
void func_020bdca0(u8 *p, s32 a, s32 b);
void func_020f07b4(s32 a);
s32 func_020bdb98(u8 *p);
void func_020c99b8(u8 *p);
void func_020cd3d0(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_02003b9c(s32 a);
s32 func_020039d0(void);
void func_020a5240(s32 a);
void func_020b8b0c(s32 a, s32 b, s32 c);
void func_020b8dbc(s32 a, s32 b, s32 c, s32 d);

void func_020e4cb4(u8 *param_1) {
    u8 *p;
    Unk1 *P;
    s32 bVar3;
    s32 bVar6;
    s32 r7;
    s32 r6;
    s32 r5;
    s32 r9;
    s32 i;
    u8 *Q;
    u8 *tab;
    Unk5 *pt;
    u8 F[184];
    u8 *r5p;
    u32 ix;

    p                   = param_1;
    ((Obj *) p)->unk_00 = ((Obj *) p)->unk_04;
    r5p                 = p + 0x910;
    switch (((Obj *) p)->unk_00) {
        case 0:
            goto C0;
        case 1:
            goto C1;
        case 2:
            goto C2;
        case 3:
            goto C3;
        case 4:
            goto C4;
        default:
            goto TAIL;
    }
C0:
    bVar3 = 1;
    {
        s32 k1              = 0x6aaa;
        ((Obj *) p)->unk_0c = ((Obj *) p)->unk_0c - k1;
    }
    if (((Obj *) p)->unk_0c > 0) {
        bVar3 = 0;
    } else {
        ((Obj *) p)->unk_0c = 0;
    }
    ((Obj *) p)->unk_10 = ((Obj *) p)->unk_10 + 2912;
    if (((Obj *) p)->unk_10 >= 0x10000) {
        ((Obj *) p)->unk_10 = 0x10000;
    } else {
        bVar3 = 0;
    }
    if (bVar3 != 0) {
        ((Obj *) p)->unk_04 = 1;
    }
    goto TAIL;
C1:
    P = (Unk1 *) data_02153740;
    if (P->unk_34d0 == 0) {
        goto TAIL;
    }
    r6 = data_0214b024[0];
    r5 = data_0214b024[1];
    r7 = func_020b86c0(2, r6, r5);
    if ((((Unk2 *) data_0214b024)->unk_02 & 2) == 0) {
        goto TAIL;
    }
    if (r7 != 0) {
        goto C1b;
    }
    {
        s32 z = 0;
        func_020bdd48(p + 52, 2, z, 1, 4, 5, z, z, z, 10, z);
    }
    func_020bdca0(p + 52, (s16) r6, (s16) r5);
    p[112]              = 0;
    ((Obj *) p)->unk_04 = 2;
    func_020f07b4(0);
    goto TAIL;
C1b:
    if (r7 != 1) {
        goto C1c;
    }
    {
        s32 z = 0;
        s32 o = 1;
        func_020bdd48(p + 52, 2, o, o, 4, 5, z, z, z, 10, 10);
    }
    func_020bdca0(p + 52, (s16) r6, (s16) r5);
    p[112]              = 1;
    ((Obj *) p)->unk_04 = 2;
    func_020f07b4(1);
    goto TAIL;
C1c:
    Q  = data_0212fe60;
    i  = 0;
    r5 = 50;
    do {
        if (r7 == Q[0]) {
            ((Obj *) p)->unk_cc = (u16) (i + 1);
            func_020f07b4(r5);
        }
        i++;
        Q++;
    } while (i < 8);
    goto TAIL;
C2:
    if (func_020bdb98(p + 52) == 0) {
        goto TAIL;
    }
    func_020c99b8(F + 0);
    if (((Unk3 *) F)->unk_58 < 9) {
        goto L264;
    }
    if (((Obj *) p)->unk_cc >= 9) {
        goto L264;
    }
    func_020cd3d0(11, 0x2f79, 0, 0, 0);
    ((Obj *) p)->unk_04 = 3;
    goto TAIL;
L264:
    func_02003b9c(20);
    ((Obj *) p)->unk_04 = 4;
    func_020f07b4(49);
    goto TAIL;
C3:
    Q = data_02154c70;
    if (((Unk4 *) Q)->unk_a4 == 0) {
        goto TAIL;
    }
    if (((Unk4 *) Q)->unk_9a != 1) {
        goto C3b;
    }
    func_020c99b8(F + 92);
    ((Obj *) p)->unk_cc = ((Unk3 *) F)->unk_b4;
C3b:
    func_02003b9c(20);
    ((Obj *) p)->unk_04 = 4;
    func_020f07b4(49);
    goto TAIL;
C4:
    bVar6 = 1;
    if (func_020039d0() == 0) {
        bVar6 = 0;
    }
    ((Obj *) p)->unk_0c = ((Obj *) p)->unk_0c + 0x6aaa;
    if (((Obj *) p)->unk_0c >= 409600) {
        ((Obj *) p)->unk_0c = 409600;
    } else {
        bVar6 = 0;
    }
    {
        s32 k2              = 0x1111;
        ((Obj *) p)->unk_10 = ((Obj *) p)->unk_10 - k2;
    }
    if (((Obj *) p)->unk_10 <= 0) {
        ((Obj *) p)->unk_10 = 0;
    } else {
        bVar6 = 0;
    }
    if (bVar6 == 0) {
        goto TAIL;
    }
    *(s32 *) r5p = -1;
    func_020a5240(17);
    goto TAIL;
TAIL:
    tab = data_0212fe68;
    r9  = 0;
    r5  = 0;
    r7  = 2;
    r6  = 1;
    for (r9 = 0; r9 < 20; r9++) {
        func_020b8b0c(2, tab[0], 1);
        func_020b8dbc(2, tab[0], 0, (((Obj *) p)->unk_0c << 4) >> 16);
        tab++;
    }
    ix = ((Obj *) p)->unk_cc;
    if (ix < 1) {
        goto L410;
    }
    if (ix > 8) {
        goto L410;
    }
    func_020b8b0c(2, 20, 1);
    ix = (u32) ix - 1;
    pt = (Unk5 *) (p + ix * 4);
    func_020b8dbc(2, 20, pt->unk_14, (s16) ((((Obj *) p)->unk_0c >> 12) + pt->unk_16));
    func_020b8dbc(2, data_0212fe50[ix], 2, (s16) ((((Obj *) p)->unk_0c >> 12) + 2));
    return;
L410:
    func_020b8b0c(2, 20, 0);
}
