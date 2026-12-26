/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020bd8b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x34];
    s32 unk_34;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x1e];
    u16 unk_20;
    u8 unk_22[0x12];
    u32 unk_34;
} Unk1;

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
    u8 unk_20[0x68];
    s16 unk_88;
    s16 unk_8a;
    s16 unk_8c;
    s16 unk_8e;
    s16 unk_90;
    s16 unk_92;
    s16 unk_94;
    u8 unk_96[0x2];
    s16 unk_98;
    s16 unk_9a;
    u8 unk_9c[0x2];
    u16 unk_9e;
    u16 unk_a0;
    u16 unk_a2;
    u16 unk_a4;
    u8 unk_a6[0x6];
    s32 unk_ac;
    u8 unk_b0[0xbc];
    u32 unk_16c;
    u8 unk_170[0x1c];
    u8 *unk_18c;
} Obj;

extern u8 *data_0215a064;

typedef struct {
    u32 w[3];
} T3;
typedef struct {
    u32 w[12];
} T12;
typedef struct {
    s32 x, y, z;
} VecFx32;

extern s32 func_020a5fcc(void);
extern void func_020c9bf0(s32 a, u8 *b, u32 *c);
extern void func_0208ad24(u8 *a, u32 *b);
extern void func_02044980(s32 a);
extern void func_0206823c(u8 *a, u8 *b, u32 *c);
extern s32 func_020fb9a4(u8 *a, u32 *b, s32 c, s32 d, s32 e);
extern void func_020ca750(u8 *p, u32 v);
extern void func_01ffe160(u8 *p);

static inline void VEC_Set(VecFx32 *a, s32 x, s32 y, s32 z) {
    a->x = x;
    a->y = y;
    a->z = z;
}

void func_020a74b8(u8 *p) {
    u8 *q;
    s16 s;
    s16 i;
    u16 one;
    u32 x;
    u32 stk4[3];
    u32 stk16[3];
    u16 bv;
    int r;
    void (*fn)(u8 *);

    if (((Obj *) p)->unk_94 == -1) {
        return;
    }
    ((Obj *) p)->unk_92 = *(s16 *) (0x90 + p);
    s                   = ((Obj *) p)->unk_8a;
    if (((Obj *) p)->unk_90 == s) {
        goto L_fc;
    }
    ((Obj *) p)->unk_90 = s;
    ((Obj *) p)->unk_98 = ((Obj *) p)->unk_8c;
    ((Obj *) p)->unk_9a = ((Obj *) p)->unk_8e;
    q                   = ((Obj *) p)->unk_18c;
    if (q == 0) {
        goto L_c4;
    }
    if (((Obj *) p)->unk_90 != 0) {
        goto L_8c;
    }
    ((Unk1 *) q)->unk_20 = ((Unk1 *) q)->unk_20 | 1;
    q                   = ((Obj *) p)->unk_18c;
    *(q + 1)            = ((Unk1 *) q)->unk_01 | 1;
    goto L_c4;
L_8c:
    ((Unk1 *) q)->unk_20 = ((Unk1 *) q)->unk_20 & ~1;
    q                   = ((Obj *) p)->unk_18c;
    *(1 + q)            = ((Unk1 *) q)->unk_01 & ~1;
    {
        s32 v = ((Obj *) p)->unk_ac;
        VEC_Set((VecFx32 *) (((Obj *) p)->unk_18c + 0x24), v, v, v);
    }
L_c4:
    s = ((Obj *) p)->unk_90;
    if (s == 0) {
        goto L_e0;
    }
    if (s == 2) {
        goto L_e0;
    }
    if (s != 3) {
        goto L_e8;
    }
L_e0:
    ((Obj *) p)->unk_a0 = 0;
L_e8:
    fn = *(void (**)(u8 *))(0x1f4 + p);
    if (fn != 0) {
        fn(p);
    }
L_fc:
    fn = *(void (**)(u8 *))(p + 0x1f8);
    if (fn != 0) {
        fn(p);
    }
    s = *(s16 *) (0x90 + p);
    if (s == 0) {
        goto L_14c;
    }
    if (s == 2) {
        goto L_14c;
    }
    if (s == 3) {
        goto L_14c;
    }
    ((Obj *) p)->unk_9e = ((Obj *) p)->unk_9e + 1;
    x                   = ((Obj *) p)->unk_a0;
    if (x < 0xffff) {
        ((Obj *) p)->unk_a0 = x + 1;
    }
L_14c:
    s = ((Obj *) p)->unk_90;
    if (s == 1) {
        goto L_160;
    }
    if (s != 4) {
        goto L_180;
    }
L_160:
    ((Obj *) p)->unk_a4 = *(u16 *) (0xa4 + p) + 1;
    x                   = ((Obj *) p)->unk_a4;
    if (x > 60000) {
        *(u16 *) (0xa4 + p) = 60000;
    }
    goto L_188;
L_180:
    ((Obj *) p)->unk_a4 = 0;
L_188:
    i   = 0;
    x   = ((Obj *) p)->unk_a2;
    one = 1;
    if (x != 0) {
        ((Obj *) p)->unk_a2 = x - 1;
    }
    do {
        x = ((Obj *) p)->unk_16c;
        if ((x & (one << i)) != 0) {
            goto L_1c8;
        }
        i = (s16) (i + 1);
    } while (i < 3);
    i = -1;
L_1c8:
    if (-1 != i) {
        ((Obj *) p)->unk_a2 = 50;
    }
    fn = *(void (**)(u8 *))(p + 0x1fc);
    if (0 != fn) {
        fn(p);
        goto L_244;
    }
    *(T3 *) ((s32) p + 0x30) = *(T3 *) (p + 0xbc);
    *(T12 *) (p + 0x3c)      = *(T12 *) (p + 0xc8);
    q                        = ((Obj *) p)->unk_18c;
    if (q == 0) {
        goto L_244;
    }
    *(T3 *) (0x30 + q)  = *(T3 *) (p + 0xbc);
    q                   = ((Obj *) p)->unk_18c;
    ((Unk1 *) q)->unk_34 = 0;
L_244:
    fn = *(void (**)(u8 *))(p + 0x204);
    if (fn != 0) {
        fn(p);
        goto L_31c;
    }
    r = func_020a5fcc();
    if (r == 0) {
        goto L_310;
    }
    switch (((Obj *) p)->unk_94) {
        case 79:
        case 80:
        case 81:
        case 82:
        case 83:
        case 84:
        case 85:
        case 86:
        case 87:
        case 88:
        case 89:
        case 90:
        case 91:
        case 92:
        case 93:
        case 94:
        case 95:
        case 96:
        case 97:
        case 98:
        case 99:
        case 100:
            bv = 0;
            break;
        default:
            bv = 1;
            break;
    }
    if (bv == 0) {
        goto L_310;
    }
    if (((Obj *) p)->unk_88 != 0) {
        goto L_310;
    }
    func_020c9bf0(r, p + 0xbc, stk4);
    func_0208ad24(p + 400, stk4);
    goto L_31c;
L_310:
    func_0208ad24(p + 400, 0);
L_31c:
    ((Obj *) p)->unk_16c = 0;
    fn                   = *(void (**)(u8 *))(p + 0x200);
    if (fn != 0) {
        fn(p);
        goto L_384;
    }
    func_02044980(*(s16 *) (156 + p));
    func_0206823c(p + 0xbc, p + 0x170, stk16);
    func_020fb9a4(p + 0xa8, stk16, 0, (((Unk2 *) data_0215a064)->unk_34 == -2), 0);
L_384:
    if (((Obj *) p)->unk_1c != 0) {
        if (p != 0) {
            func_020ca750(p, (u16) (data_027c0bbc[0] | (data_027c0bbc[1] << 5) | (data_027c0bbc[2] << 10)));
        }
    }
    *(T3 *) (p + 0x170) = *(T3 *) (p + 0xbc);
    func_01ffe160(p);
}
