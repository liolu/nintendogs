/* compiler: 1.2/base */
/* func_020a6a24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
    u8 unk_0c[0x4];
    u16 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u32 unk_08;
    u32 unk_0c;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1c;
    s16 unk_20;
    u8 unk_22[0x2];
    u32 unk_24;
    u8 unk_28[0x8];
    u32 unk_30;
    u32 unk_34;
    u32 unk_38;
} Obj;

extern u8 data_0215a04c[];
extern u8 data_0215a050[];

extern u8 *func_020038a8(u8 *p, u32 n);
extern u32 func_02113f40(u8 *p, u32 a, s32 b, u32 *c);
extern u32 func_02006cb4(u8 *p, u32 n);
extern void func_0211d778(u8 *a, s32 b, u8 *c);
extern void func_0211d9e0(u8 *a);
extern u8 *func_020ce154(s32 a);
extern u32 func_020c69a0(u8 *p, s32 a);
extern void func_020d054c(u8 *a);
extern void func_020c6858(u32 *a, u32 *b, u8 *c, s32 d);
extern void func_0206cbc4(u16 a, u8 *b, u32 c);

u32 func_02110080(u8 *param_1, u32 *param_2) {
    Obj *A;
    s32 v;
    s32 zc;
    s32 i;
    s32 n;
    s32 k2;
    u32 off;
    s32 j;
    s32 kk;
    u32 loc;
    u32 sz;
    u32 w;
    u16 uv;
    u8 *pp;
    u8 *e;
    u8 *base;
    u8 *P2;
    u8 *r5b;
    vu16 z0;
    vu16 z1;
    vu16 z2;
    vu16 z3;

    A          = (Obj *) func_020038a8(param_1, 60);
    *(s16 *) (u8 *) A = *(s16 *) ((*(u8 **) data_0215a04c) + 8);
    v          = data_0214c7e8;
    if (v != -1) {
        *(u16 *) (u8 *) A = (u16) v;
    }
    A->unk_04  = func_02113f40(param_1, *(u16 *) (*(u8 **) data_0215a04c), *(s16 *) (u8 *) A, param_2);
    A->unk_08  = 0;
    A->unk_0c = func_02006cb4(param_1, 128);
    A->unk_10 = func_02006cb4(param_1, 128);
    A->unk_14 = 0;
    if (*(u16 *) (*(u8 **) data_0215a04c) == 7) {
        A->unk_18 = (u32) func_020038a8(param_1, 0x74f8);
        A->unk_1c = (u32) func_020038a8(param_1, 0x74f8);
        func_0211d778((u8 *) A->unk_18, *(s16 *) ((*(u8 **) data_0215a04c) + 14), (u8 *) param_2 + 8);
        func_0211d9e0((u8 *) A->unk_1c);
    } else {
        A->unk_18 = 0;
        A->unk_1c = 0;
    }
    A->unk_20 = 0;
    i                 = 0;
    do {
        *(u32 *) ((u8 *) A + 36 + i * 4) = 0;
        i                         = (s16) (i + 1);
    } while (i < 3);
    zc = 0;

    v = *(u16 *) (*(u8 **) data_0215a04c);
    switch (v) {
        case 10:
            goto C10;
        case 11:
            goto DEF;
        case 12:
            goto C12;
        case 13:
            goto C13;
        case 14:
            goto C14;
        case 15:
            goto DEF;
        case 16:
            goto DEF;
        case 17:
            goto DEF;
        case 18:
            goto C18;
        case 0x8005:
            goto C18;
    }
    goto DEF;

C12: {
    pp                = func_020ce154(*(s16 *) ((*(u8 **) data_0215a050) + 4));
    A->unk_20 = 1;
    A->unk_24 = func_020c69a0(param_1, *(s16 *) pp);
    e                 = (*(u8 **) data_0215a04c) + 32;
    j                 = 0;
    do {
        uv = *(u16 *) e;
        if ((uv & 1) != 0 && (uv & 2) != 0) {
            ((Unk1 *) e)->unk_04  = A->unk_24;
            ((Unk1 *) e)->unk_10 = (u16) * (u32 *) ((*(u8 **) data_0215a050) + 8);
            goto DEF;
        }
        j = (s16) (j + 1);
        e += 20;
    } while (j < 3);
    goto DEF;
}

C10: {
    s32 j;
    s32 kk;
    u32 off;
    A->unk_20 = 2;
    do {
        n = *(s16 *) ((*(u8 **) data_0215a050) + zc * 2 + 4);
        if (n >= 0) {
            pp                         = func_020ce154(n);
            *(u32 *) ((u8 *) A + 36 + zc * 4) = func_020c69a0(param_1, *(s16 *) pp);
        }
        zc = (s16) (zc + 1);
    } while (zc < 2);
    kk  = 0;
    j   = kk;
    off = kk;
    do {
        base = (*(u8 **) data_0215a04c) + 32;
        uv   = *(u16 *) (base + off);
        e    = base + off;
        if ((uv & 1) != 0 && (uv & 2) != 0) {
            if (*(s16 *) ((*(u8 **) data_0215a050) + kk * 2 + 4) >= 0) {
                ((Unk1 *) e)->unk_04  = *(u32 *) ((u8 *) A + 36 + kk * 4);
                ((Unk1 *) e)->unk_10 = (u16) * (u32 *) ((*(u8 **) data_0215a050) + kk * 4 + 8);
                kk                = (s16) (kk + 1);
            }
        }
        j = (s16) (j + 1);
        off += 20;
    } while (j < 3);
    goto DEF;
}

C13: {
    A->unk_20 = 3;
    n                 = A->unk_20;
    if (n > 0) {
        sz = 0x85c;
        do {
            *(u32 *) ((u8 *) A + 36 + zc * 4) = (u32) func_020038a8(param_1, sz);
            zc                         = (s16) (zc + 1);
            n                          = A->unk_20;
        } while (zc < n);
    }
    k2 = 0;
    if (n > 0) {
        do {
            func_020d054c(*(u8 **) ((u8 *) A + 36 + k2 * 4));
            k2 = (s16) (k2 + 1);
            n  = A->unk_20;
        } while (k2 < n);
    }
    i = 0;
    if (n > 0) {
        off = i;
        do {
            P2   = (*(u8 **) data_0215a04c);
            base = P2 + 32;
            uv   = *(u16 *) (base + off);
            e    = base + off;
            w    = *(u32 *) ((u8 *) A + 36 + i * 4);
            if ((uv & 1) != 0 && (uv & 2) != 0) {
                ((Unk1 *) e)->unk_04 = w;
            }
            i = (s16) (i + 1);
            off += 20;
        } while (i < A->unk_20);
    }
    goto DEF;
}

C18: {
    A->unk_20 = 3;
    n                 = A->unk_20;
    i                 = 0;
    if (n > 0) {
        off = 0;
        w   = (u32) ((u8 *) A + 36);
        do {
            P2   = (*(u8 **) data_0215a04c);
            base = P2 + 32;
            e    = base + off;
            loc  = 0;
            func_020c6858((u32 *) w, &loc, param_1, i);
            ((Unk1 *) e)->unk_04 = *(u32 *) ((u8 *) A + 36 + i * 4);
            ((Unk1 *) e)->unk_08 = loc;
            i                = (s16) (i + 1);
            off += 20;
            w += 4;
        } while (i < A->unk_20);
    }
    goto DEF;
}

C14: {
    A->unk_20 = 1;
    A->unk_24 = (u32) func_020038a8(param_1, 0x85c);
    func_020d054c((u8 *) A->unk_24);
    i = 0;
    if (A->unk_20 > 0) {
        off = i;
        do {
            P2   = (*(u8 **) data_0215a04c);
            base = P2 + 32;
            uv   = *(u16 *) (base + off);
            e    = base + off;
            w    = *(u32 *) ((u8 *) A + 36 + i * 4);
            if ((uv & 1) != 0 && (uv & 2) != 0) {
                ((Unk1 *) e)->unk_04 = w;
            }
            i = (s16) (i + 1);
            off += 20;
        } while (i < A->unk_20);
    }
    goto DEF;
}

DEF:
    A->unk_30 = 0;
    if (*(u16 *) (*(u8 **) data_0215a04c) == 14) {
        A->unk_30 = (u32) func_020038a8(param_1, 0xb54);
        r5b               = (u8 *) A->unk_30;
        func_020d054c(r5b);
        z0 = 0;
        func_0206cbc4(z0, r5b + 0x85c, 316);
        z1 = 0;
        func_0206cbc4(z1, r5b + 0x998, 64);
        z2 = 0;
        func_0206cbc4(z2, r5b + 0x9d8, 316);
        z3 = 0;
        func_0206cbc4(z3, r5b + 0xb14, 64);
    }
    A->unk_34 = 0;
    A->unk_38 = 0;
    if (param_2 != 0) {
        if (*param_2 == 0x434d5045) {
            A->unk_34 = (u32) param_2;
        } else if (*param_2 == 0x4e455457) {
            A->unk_38 = (u32) param_2;
        }
    }
    return (u32) (u8 *) A;
}
