/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0202ac3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x90];
    s16 unk_90;
    u8 pad_92[0x2];
    s16 unk_94;
    s16 unk_96;
} Unk5;

typedef struct {
    u8 pad_0[0x20];
    s16 unk_20;
} Unk4;

typedef struct {
    u8 pad_0[0x7a];
    s16 unk_7a;
    u8 pad_7c[0x18];
    s32 unk_94;
    s32 unk_98;
} Unk3;

typedef struct {
    u8 pad_0[0x4c];
    s32 unk_4c;
    u8 pad_50[0x8];
    s32 unk_58;
    u8 pad_5c[0x8];
    s32 unk_64;
} Unk2;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x35];
    u8 unk_be;
    u8 pad_bf[0x5];
    u8 unk_c4;
    u8 unk_c5;
    u8 pad_c6[0x22];
    s16 unk_e8;
    u8 pad_ea[0x6];
    s16 unk_f0;
    u8 pad_f2[0x8];
    s16 unk_fa;
    u8 pad_fc[0x24];
    u16 unk_120;
    u8 pad_122[0x2e];
    s16 unk_150;
    u8 pad_152[0x356];
    s32 unk_4a8;
    u8 pad_4ac[0x538];
    u8 *unk_9e4;
    u8 pad_9e8[0x4];
} Unk1;

typedef struct {
    u8 pad_0[0x8];
    s32 unk_08;
} Obj;

extern u8 data_0214a3c4[];
extern u8 data_021554b0[];
extern u8 data_0214a674[];
extern u8 data_021554c8[];
extern u8 data_021520d0[];
extern u8 data_02138f43[];
extern u8 data_0214b68c[];

extern s32 func_0211cc4c(u8 *p);
extern void func_0211b608(s32 a);
extern void func_0200c864(s32 a);
extern s32 func_0211cc68(void);
extern void func_ov003_021677dc(u8 *p, s32 a);
extern s32 func_02034900(u8 *p);
extern s32 func_02071654(u8 *p);
extern s32 func_02013600(s32 *a, void *b, void *c);
extern void func_ov003_02166f3c(u8 *p);
extern s32 func_02013784(u8 *a, s32 *b);
extern s32 func_02013804(s32 *a, s32 *b);
extern void func_02012b34(u8 *p);

typedef struct {
    u32 w[3];
} T12;

static inline u32 InRange(u8 *p) {
    u32 r = 0;
    s32 v = *(s16 *) (p + 0xe8);
    if (v >= 0x47f && v <= 0x4d1) {
        r = 1;
    }
    return r;
}

static inline u16 Rand(u32 max) {
    u32 *p = *(u32 **) data_0214a674;
    u32 x  = *p * 0x10dcd + 1;
    *p     = x;
    return (u16) (((u32) (u16) x * max) >> 16);
}

void func_020342f0(u8 *pa) {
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

    if (func_0211cc4c((u8 *) param_1) != 0) {
        func_0211b608(0);
    }
    t = ((Obj *) data_0214a3c4)->unk_08;
    if (t == 3) {
        goto c38;
    }
    if (t != 4) {
        goto c40;
    }
c38:
    func_0200c864(1);
c40:
    if (func_0211cc68() != 0 && *(u16 *) *(u8 **) data_021554b0 == 9) {
        func_ov003_021677dc((u8 *) param_1, 0);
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
        param_1->unk_be  = 0;
        param_1->unk_120 = 0;
        param_1->unk_f0  = 111;
        param_1->unk_c4  = 0;
        param_1->unk_c5  = 0;
    }
Lb4:
    if (func_02034900((u8 *) param_1) == 0) {
        goto L5b0;
    }

    *(T12 *) st = *(T12 *) ((u8 *) param_1 + 0x3a8);
    if (*(u16 *) *(u8 **) data_021554b0 != 12) {
        goto L2c0;
    }
    if (*(s8 *) (*(u8 **) data_0214a674 + param_1->unk_88 + 0x19) != 0) {
        goto L2c0;
    }

    switch (param_1->unk_e8) {
        case 0x4a3:
            goto L148;
        case 0x4ca:
        case 0x4cb:
            goto L1a0;
        case 0x4cc:
            goto L1ac;
        case 0x4cd:
        case 0x4ce:
            goto L168;
        default:
            goto L1b8;
    }

L148:
    t = *(s32 *) (*(u8 **) data_021554c8 + 0x98);
    if (t < -30) {
        param_1->unk_e8 = 0x49e;
    }
    goto L5a8;

L168:
    st[3] = ((Unk2 *) data_021520d0)->unk_4c;
    st[4] = ((Unk2 *) data_021520d0)->unk_58;
    st[5] = ((Unk2 *) data_021520d0)->unk_64;
    if (func_02013804(st, st + 3) != 0) {
        param_1->unk_e8 = 0x49d;
    }
    goto L5a8;

L1a0:
    param_1->unk_e8 = 0x4a0;
    goto L5a8;

L1ac:
    param_1->unk_e8 = 0x4a2;
    goto L5a8;

L1b8:
    if (InRange((u8 *) param_1)) {
        goto L5a8;
    }
    c = *(s8 *) (data_02138f43 + (param_1->unk_150) * 8);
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
    param_1->unk_e8 = 0x496;
    goto L5a8;

L244:
    param_1->unk_e8 = 0x497;
    goto L5a8;

L250:
    param_1->unk_e8 = 0x498;
    goto L5a8;

L25c:
    param_1->unk_e8 = (s16) (func_02013600(st, (s32 *) ((u8 *) param_1 + 420), (s32 *) ((u8 *) param_1 + 396)) + 0x48e);
    goto L5a8;

L27c:
    param_1->unk_e8 = (s16) (func_02013600(st, (s32 *) ((u8 *) param_1 + 420), (s32 *) ((u8 *) param_1 + 396)) + 0x492);
    goto L5a8;

L29c:
    if (func_02013784((u8 *) param_1 + 396, st) != 0) {
        param_1->unk_e8 = 0x496;
    } else {
        param_1->unk_e8 = 0x497;
    }
    goto L5a8;

L2c0:
    P1 = (Unk3 *) (*(u8 **) data_021554c8);
    t  = P1->unk_7a;
    if (t < 0) {
        goto L2e8;
    }
    Q = (Unk4 *) (*(u8 **) data_0214b68c);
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
    } else if (((Unk5 *) r5)->unk_94 == 0x35 && func_02071654((u8 *) r5) == 0) {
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
        param_1->unk_e8 = 0x4bd;
        goto L5a8;
    }

L38c:
    c = *(s8 *) (data_02138f43 + (param_1->unk_150) * 8);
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
    v = param_1->unk_e8;
    if (v != 0x4b7) {
        goto L508;
    }
    P1 = (Unk3 *) (*(u8 **) data_021554c8);
    if (P1->unk_98 <= 10) {
        goto L4f0;
    }
    t = *(s32 *) (param_1->unk_9e4 + 0xc);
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
    param_1->unk_4a8 = ((s32) (((s64) t * (0x3cf) + 0x800) >> 12));
    goto L4b8;
M1:
    param_1->unk_4a8 = ((s32) (((s64) t * (0x579) + 0x800) >> 12));
    goto L4b8;
M0:
    param_1->unk_4a8 = ((s32) (((s64) t * (0x880) + 0x800) >> 12));
L4b8:
    param_1->unk_e8 = Rand(4) + 0x4b8;
    goto L5a8;

L4f0:
    t = P1->unk_94;
    if (t < -12) {
        param_1->unk_e8 = 0x491;
    }
    goto L5a8;

L508:
    sel = func_02013600(st, (s32 *) ((u8 *) param_1 + 420), (s32 *) ((u8 *) param_1 + 396));
    P1  = (Unk3 *) (*(u8 **) data_021554c8);
    if (P1->unk_94 > 12) {
        v = param_1->unk_e8;
        if (v < 0x47f) {
            goto L544;
        }
        if (v <= 0x48a) {
            goto L558;
        }
        goto L544;
    }
    goto L558;

L544:
    func_ov003_02166f3c((u8 *) param_1);
    param_1->unk_e8 = 0x4b7;
    goto L5a8;

L558:
    param_1->unk_e8 = (s16) (sel + 0x48e);
    goto L5a8;

L568:
    sel             = func_02013600(st, (s32 *) ((u8 *) param_1 + 420), (s32 *) ((u8 *) param_1 + 396));
    param_1->unk_e8 = (s16) (sel + 0x492);
    goto L5a8;

L588:
    if (func_02013784((u8 *) param_1 + 396, st) != 0) {
        param_1->unk_e8 = 0x496;
    } else {
        param_1->unk_e8 = 0x497;
    }

L5a8:
    func_02012b34((u8 *) param_1);
L5b0:
    param_1->unk_fa = 0;
}
