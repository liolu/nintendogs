/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0210e374 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021319dc[];
extern u8 data_021319e4[];
extern u8 data_021319cc[];

typedef struct {
    u8 unk_00[0x14];
    s16 unk_14;
    s16 unk_16;
} Unk5;

typedef struct {
    u8 unk_00[0x9a];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Unk4;

typedef struct {
    u8 unk_00[0x58];
    u16 unk_58;
    u8 unk_5a[0x5a];
    u16 unk_b4;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x4860];
    s32 unk_4860;
} Unk1;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    s32 unk_10;
    u8 unk_14[0xb8];
    u16 unk_cc;
} Obj;

extern u8 *data_02159eb4;
extern u8 *data_02159e64;
extern u8 data_0214d624[];

s32 func_021027bc(s32 a, s32 b, s32 c);
void func_02107ebc(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j);
void func_02107e14(u8 *p, s32 a, s32 b);
void func_0208ff8c(s32 a);
s32 func_02107d0c(u8 *p);
void func_020cf170(u8 *p);
void func_020d2c64(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_02003c00(s32 a);
s32 func_02003a34(void);
void func_020eea98(s32 a);
void func_02102c14(s32 a, s32 b, s32 c);
void func_02102ecc(s32 a, s32 b, s32 c, s32 d);

void func_0211ffc0(u8 *param_1) {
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
    r5p                 = p + 0x1ca0;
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
    P = (Unk1 *) data_02159eb4;
    if (P->unk_4860 == 0) {
        goto TAIL;
    }
    r6 = data_0214d624[0];
    r5 = data_0214d624[1];
    r7 = func_021027bc(2, r6, r5);
    if ((((Unk2 *) data_0214d624)->unk_02 & 2) == 0) {
        goto TAIL;
    }
    if (r7 != 0) {
        goto C1b;
    }
    {
        s32 z = 0;
        func_02107ebc(p + 52, 2, z, 1, 4, 5, z, z, z, 10, z);
    }
    func_02107e14(p + 52, (s16) r6, (s16) r5);
    p[112]              = 0;
    ((Obj *) p)->unk_04 = 2;
    func_0208ff8c(0);
    goto TAIL;
C1b:
    if (r7 != 1) {
        goto C1c;
    }
    {
        s32 z = 0;
        s32 o = 1;
        func_02107ebc(p + 52, 2, o, o, 4, 5, z, z, z, 10, 10);
    }
    func_02107e14(p + 52, (s16) r6, (s16) r5);
    p[112]              = 1;
    ((Obj *) p)->unk_04 = 2;
    func_0208ff8c(1);
    goto TAIL;
C1c:
    Q  = data_021319dc;
    i  = 0;
    r5 = 50;
    do {
        if (r7 == Q[0]) {
            ((Obj *) p)->unk_cc = (u16) (i + 1);
            func_0208ff8c(r5);
        }
        i++;
        Q++;
    } while (i < 8);
    goto TAIL;
C2:
    if (func_02107d0c(p + 52) == 0) {
        goto TAIL;
    }
    func_020cf170(F + 0);
    if (((Unk3 *) F)->unk_58 < 9) {
        goto L264;
    }
    if (((Obj *) p)->unk_cc >= 9) {
        goto L264;
    }
    func_020d2c64(11, 0x2f79, 0, 0, 0);
    ((Obj *) p)->unk_04 = 3;
    goto TAIL;
L264:
    func_02003c00(20);
    ((Obj *) p)->unk_04 = 4;
    func_0208ff8c(49);
    goto TAIL;
C3:
    Q = data_02159e64;
    if (((Unk4 *) Q)->unk_a4 == 0) {
        goto TAIL;
    }
    if (((Unk4 *) Q)->unk_9a != 1) {
        goto C3b;
    }
    func_020cf170(F + 92);
    ((Obj *) p)->unk_cc = ((Unk3 *) F)->unk_b4;
C3b:
    func_02003c00(20);
    ((Obj *) p)->unk_04 = 4;
    func_0208ff8c(49);
    goto TAIL;
C4:
    bVar6 = 1;
    if (func_02003a34() == 0) {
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
    func_020eea98(17);
    goto TAIL;
TAIL:
    tab = data_021319e4;
    r9  = 0;
    r5  = 0;
    r7  = 2;
    r6  = 1;
    for (r9 = 0; r9 < 20; r9++) {
        func_02102c14(2, tab[0], 1);
        func_02102ecc(2, tab[0], 0, (((Obj *) p)->unk_0c << 4) >> 16);
        tab++;
    }
    ix = ((Obj *) p)->unk_cc;
    if (ix < 1) {
        goto L410;
    }
    if (ix > 8) {
        goto L410;
    }
    func_02102c14(2, 20, 1);
    ix = (u32) ix - 1;
    pt = (Unk5 *) (p + ix * 4);
    func_02102ecc(2, 20, pt->unk_14, (s16) ((((Obj *) p)->unk_0c >> 12) + pt->unk_16));
    func_02102ecc(2, data_021319cc[ix], 2, (s16) ((((Obj *) p)->unk_0c >> 12) + 2));
    return;
L410:
    func_02102c14(2, 20, 0);
}
