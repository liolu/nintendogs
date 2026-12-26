/* compiler: 1.2/b56 -pragma "avoid_byte strb" -pragma "opt_propagation off" -pragma "opt_common_subs off" */
/* func_0202ac88 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    s16 unk_96;
} Unk5;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk4;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
    u8 unk_7c[0x18];
    s32 unk_94;
    s32 unk_98;
} Unk3;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x8];
    s32 unk_58;
    u8 unk_5c[0x8];
    s32 unk_64;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x1a];
    u8 unk_a3;
    u8 unk_a4;
    u8 unk_a5;
    u8 unk_a6[0x2];
    u8 unk_a8;
    u8 unk_a9[0x41];
    s16 unk_ea;
    u8 unk_ec[0x4];
    s16 unk_f0;
    u8 unk_f2[0x8];
    s16 unk_fa;
    u8 unk_fc[0x16];
    u16 unk_112;
    u8 unk_114[0x3e];
    s16 unk_152;
    u8 unk_154[0x330];
    s32 unk_484;
    u8 unk_488[0x560];
    u8 *unk_9e8;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

extern u8 data_02154330[];
extern u8 data_0215a04c[];
extern u8 data_0214da84[];
extern u8 data_0215a064[];
extern u8 data_02150e58[];
extern u8 data_0213b3e7[];
extern u8 data_021555f8[];

extern s32 func_02106ef0(u8 *p);
extern void func_021058ac(s32 a);
extern void func_0208dae8(s32 a);
extern s32 func_02106f0c(void);
extern void func_ov004_0216ae44(u8 *p, s32 a);
extern s32 func_0202afd4(u8 *p);
extern s32 func_020abb3c(u8 *p);
extern s32 func_02009d24(s32 *a, void *b, void *c);
extern void func_ov004_0216a5a4(u8 *p);
extern s32 func_02009ea8(u8 *a, s32 *b);
extern s32 func_02009f28(s32 *a, s32 *b);
extern void func_02009220(u8 *p);

typedef struct {
    u32 w[3];
} T12;

void func_0202a9cc(u8 *pa) {
    Unk1 *param_1 = (Unk1 *) (pa);
    s32 st[9];
    s32 bv;
    s32 v, t, r5, c, sel;
    s32 k4cb;
    u32 q;
    s32 m;
    Unk3 *P1;
    Unk4 *Q;
    u8 *P;
    u32 newL;

    if (func_02106ef0((u8 *) param_1) != 0) {
        func_021058ac(0);
    }
    t = ((Obj *) data_02154330)->unk_08;
    if (t == 3) {
        goto c38;
    }
    if (t != 4) {
        goto c40;
    }
c38:
    func_0208dae8(1);
c40:
    if (func_02106f0c() != 0 && *(u16 *) *(u8 **) data_0215a04c == 9) {
        func_ov004_0216ae44((u8 *) param_1, 0);
        v = param_1->unk_f0;
        if (v == 77) {
            goto B88;
        }
        if (v == 78) {
            goto B88;
        }
        if (v != 79) {
            goto Lb4;
        }
    B88:
        param_1->unk_a8      = 0;
        param_1->unk_112 = 0;
        param_1->unk_f0      = 111;
        param_1->unk_a5      = 0;
        param_1->unk_a3      = 0;
    }
Lb4:
    if (func_0202afd4((u8 *) param_1) == 0) {
        goto L5b0;
    }

    *(T12 *) st = *(T12 *) ((u8 *) param_1 + 0x490);
    if (*(u16 *) *(u8 **) data_0215a04c != 12) {
        goto L2c0;
    }
    if (*(s8 *) (*(u8 **) data_0214da84 + param_1->unk_88 + 0x1c) != 0) {
        goto L2c0;
    }

    v = param_1->unk_ea;
    if (v > 0x4a4) {
        goto S120;
    }
    if (v != 0x4a4) {
        goto L1b8;
    }
    goto L148;
S120:
    k4cb = 0x4cb;
    t    = v - k4cb;
    switch (t) {
        case 0:
        case 1:
            goto L1a0;
        case 2:
            goto L1ac;
        case 3:
        case 4:
            goto L168;
        default:
            goto L1b8;
    }

L148:
    t = *(s32 *) (*(u8 **) data_0215a064 + 0x98);
    if (t < -30) {
        param_1->unk_ea = 0x49f;
    }
    goto L5a8;

L168:
    st[3] = ((Unk2 *) data_02150e58)->unk_4c;
    st[4] = ((Unk2 *) data_02150e58)->unk_58;
    st[5] = ((Unk2 *) data_02150e58)->unk_64;
    if (func_02009f28(st, st + 3) != 0) {
        param_1->unk_ea = 0x49e;
    }
    goto L5a8;

L1a0:
    param_1->unk_ea = 0x4a1;
    goto L5a8;

L1ac:
    param_1->unk_ea = 0x4a3;
    goto L5a8;

L1b8:
    v = param_1->unk_ea;
    c = 0;
    if (v >= 1152) {
        c = (v <= 0x4d2) ? 1 : c;
    }
    if (c != 0) {
        goto L5a8;
    }
    c = *(s8 *) (data_0213b3e7 + (param_1->unk_152) * 8);
    switch (c) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            goto L5a8;
        case 7:
        case 9:
        case 11:
            goto L238;
        case 8:
        case 10:
        case 12:
            goto L244;
        case 13:
        case 14:
            goto L250;
        default:
            goto L5a8;
    }

L238:
    param_1->unk_ea = 0x497;
    goto L5a8;

L244:
    param_1->unk_ea = 0x498;
    goto L5a8;

L250:
    param_1->unk_ea = 0x499;
    goto L5a8;

L25c:
    param_1->unk_ea = (s16) (func_02009d24(st, (s32 *) ((u8 *) param_1 + 420), (s32 *) ((u8 *) param_1 + 396)) + 0x48f);
    goto L5a8;

L27c:
    param_1->unk_ea = (s16) (func_02009d24(st, (s32 *) ((u8 *) param_1 + 420), (s32 *) ((u8 *) param_1 + 396)) + 0x493);
    goto L5a8;

L29c:
    if (func_02009ea8((u8 *) param_1 + 396, st) != 0) {
        param_1->unk_ea = 0x497;
    } else {
        param_1->unk_ea = 0x498;
    }
    goto L5a8;

L2c0:
    P1 = (Unk3 *) (*(u8 **) data_0215a064);
    t  = P1->unk_7a;
    if (t < 0) {
        goto L2e8;
    }
    Q = (Unk4 *) (*(u8 **) data_021555f8);
    if (Q->unk_20 > t) {
        goto L2f0;
    }
L2e8:
    r5 = 0;
    goto L2f8;
L2f0:
    r5 = *(s32 *) ((u8 *) Q + t * 4 + 4);
L2f8:
    if (r5 != 0) {
        *(T12 *) (st + 6) = *(T12 *) (r5 + 0xbc);
    }
    if (r5 == 0) {
        goto L38c;
    }
    if (((Unk5 *) r5)->unk_90 == 0 || ((Unk5 *) r5)->unk_90 == 2) {
        bv = 1;
    } else if (((Unk5 *) r5)->unk_94 == 0x35 && func_020abb3c((u8 *) r5) == 0) {
        bv = 1;
    } else {
        bv = 0;
    }
    if (bv != 0) {
        goto L38c;
    }
    if (((Unk5 *) r5)->unk_96 != 19) {
        goto L38c;
    }
    if (st[6] >= 24576) {
        goto L38c;
    }
    if (st[6] > -40960) {
        param_1->unk_ea = 0x4be;
        goto L5a8;
    }

L38c:
    c = *(s8 *) (data_0213b3e7 + (param_1->unk_152) * 8);
    switch (c) {
        case 0:
            goto L3bc;
        case 1:
        case 2:
        case 3:
            goto L568;
        default:
            goto L588;
    }

L3bc:
    v = param_1->unk_ea;
    if (v != 0x4b8) {
        goto L508;
    }
    P1 = (Unk3 *) (*(u8 **) data_0215a064);
    if (P1->unk_98 <= 10) {
        goto L4f0;
    }
    t = *(s32 *) (param_1->unk_9e8 + 0xc);
    if (t < 0xccd) {
        m = 0;
    } else if (t <= 0x119a) {
        m = 1;
    } else {
        m = 2;
    }
    if (m == 0) {
        goto M0;
    }
    if (m == 1) {
        goto M1;
    }
    if (m != 2) {
        goto L4b8;
    }
    param_1->unk_484 = ((s32) (((s64) t * (0x3cf) + 0x800) >> 12));
    goto L4b8;
M1:
    param_1->unk_484 = ((s32) (((s64) t * (0x579) + 0x800) >> 12));
    goto L4b8;
M0:
    param_1->unk_484 = ((s32) (((s64) t * (0x880) + 0x800) >> 12));
L4b8:
    P                         = *(u8 **) data_0214da84;
    newL                      = *(u32 *) P * 0x10dcd + 1;
    *(u32 *) P                = newL;
    q                         = (newL << 16) >> 30;
    q                         = q << 16;
    param_1->unk_ea = (s16) (0x4b9 + (q >> 16));
    goto L5a8;

L4f0:
    t = P1->unk_94;
    if (t < -12) {
        param_1->unk_ea = 0x492;
    }
    goto L5a8;

L508:
    sel = func_02009d24(st, (s32 *) ((u8 *) param_1 + 420), (s32 *) ((u8 *) param_1 + 396));
    P1  = (Unk3 *) (*(u8 **) data_0215a064);
    if (P1->unk_94 > 12) {
        v = param_1->unk_ea;
        if (v < 1152) {
            goto L544;
        }
        if (v <= 0x48b) {
            goto L558;
        }
        goto L544;
    }
    goto L558;

L544:
    func_ov004_0216a5a4((u8 *) param_1);
    param_1->unk_ea = 0x4b8;
    goto L5a8;

L558:
    param_1->unk_ea = (s16) (sel + 0x48f);
    goto L5a8;

L568:
    sel                       = func_02009d24(st, (s32 *) ((u8 *) param_1 + 420), (s32 *) ((u8 *) param_1 + 396));
    param_1->unk_ea = (s16) (sel + 0x493);
    goto L5a8;

L588:
    if (func_02009ea8((u8 *) param_1 + 396, st) != 0) {
        param_1->unk_ea = 0x497;
    } else {
        param_1->unk_ea = 0x498;
    }

L5a8:
    func_02009220((u8 *) param_1);
L5b0:
    param_1->unk_fa = 0;
}
