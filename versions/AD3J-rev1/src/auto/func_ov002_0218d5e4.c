/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02191820 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xa2];
    u8 unk_a2;
    u8 pad_a3[0xd];
    u8 unk_b0;
    u8 unk_b1;
    u8 pad_b2[0x56];
    u16 unk_108;
    u8 pad_10a[0x2d2];
    s32 unk_3dc;
    u8 pad_3e0[0xa8];
    s32 unk_488;
    s32 unk_48c;
    u8 pad_490[0x20];
    s32 unk_4b0;
} Obj;

extern u8 data_02153720[];
extern u32 data_02150330[];
extern u32 data_0214b480[];
extern s32 func_02035ff4(u8 *p);
extern s32 func_020280f8(u8 *p);
extern s32 func_02092df4(u32 a, s32 *b, s32 c);
extern void func_0202f588(u8 *p);
extern void func_02092ee8(u32 a, s32 *b, s32 *c);
extern void func_02069634(s32 *a, s32 *b, s32 *c);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern s32 func_020695f0(s32 *a, s32 *b);
extern void func_02027e2c(u8 *p, s32 a, s32 b);
extern void func_02022154(u8 *p, s32 a, s32 b, s32 c, s32 d);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_ov002_021939d8(u8 *p);
extern s32 func_02106094(void);
extern void func_02029204(u8 *p);
extern void func_02033cd8(u8 *p);
extern void func_0202f960(u8 *p);
extern void func_02035e20(u8 *p);
extern void func_02044570(s32 a);

typedef struct {
    s32 v[3];
} T12;
typedef struct {
    u8 pad_0[0xc9];
    u8 f;
} S6;

void func_ov002_0218d5e4(u8 *p1) {
    s32 iv2;
    s32 iv3;
    s32 uv5;
    s32 uv7;
    T12 l34;
    T12 vA;
    s32 i1c[3];
    s32 a0;
    s32 b0;

    iv2 = func_02035ff4(p1);
    if (iv2 == 0) {
        goto TAIL;
    }
    if (*(s16 *) (*(u8 **) data_02153720 + 0x88) <= -10) {
        goto LINC;
    }
    iv2 = func_020280f8(p1);
    iv3 = func_020280f8(p1);
    uv7 = ((s32) ((((s64) (s32) iv3) * (s64) (s32) iv2 + 0x800) >> 12));
    uv5 = ((s32) ((((s64) (s32) 0x1004) * (s64) (s32) uv7 + 0x800) >> 12));
    iv2 = func_02092df4(*(u32 *) data_0214b480, (s32 *) (p1 + 0x390), uv5);
    if (iv2 != 0) {
        ((Obj *) p1)->unk_488 = 0;
        goto LJOIN;
    }
LINC:
    ((Obj *) p1)->unk_488 = ((Obj *) p1)->unk_488 + 1;
LJOIN:
    func_0202f588(p1);
    if (((Obj *) p1)->unk_488 == 0) {
        iv2     = *(s32 *) (*(u8 **) data_02153720 + 0x1c);
        l34     = *(T12 *) (iv2 + 0x30);
        vA.v[0] = data_02150330[0x4c / 4];
        vA.v[1] = data_02150330[0x58 / 4];
        vA.v[2] = data_02150330[0x64 / 4];
        func_02092ee8(*(u32 *) data_0214b480, i1c, (s32 *) (p1 + 0x2f4));
        func_02069634(i1c, (s32 *) (p1 + 0x2f4), i1c);
        func_01ff832c(0x3000, i1c, l34.v, (s32 *) (p1 + 0x3d8));
        ((Obj *) p1)->unk_3dc = ((Obj *) p1)->unk_3dc + ((i1c[1] >> 5) - 0x1400);
        uv5                   = func_020695f0(i1c, vA.v);
        if (uv5 > 0) {
            ((Obj *) p1)->unk_108 = 0xf400;
        } else {
            ((Obj *) p1)->unk_108 = 0xc00;
        }
    } else {
        iv2                   = *(s32 *) (*(u8 **) data_02153720 + 0x1c);
        *(T12 *) (p1 + 0x3d8) = *(T12 *) (iv2 + 0x30);
        ((Obj *) p1)->unk_3dc = ((Obj *) p1)->unk_3dc - 0x1000;
        ((Obj *) p1)->unk_108 = 0;
    }
    if (((Obj *) p1)->unk_488 != 0) {
        goto DEC;
    }
    a0 = *(s32 *) (*(u8 **) data_02153720 + 0x98);
    b0 = *(s32 *) (*(u8 **) data_02153720 + 0x94);
    if (a0 <= 0) {
        a0 = -a0;
    }
    if (b0 <= 0) {
        b0 = -b0;
    }
    if (b0 + a0 <= 2) {
        goto DEC;
    }
    ((Obj *) p1)->unk_4b0 = ((Obj *) p1)->unk_4b0 - 2;
    if (((Obj *) p1)->unk_4b0 < 17) {
        ((Obj *) p1)->unk_4b0 = 17;
    }
    ((Obj *) p1)->unk_48c = ((Obj *) p1)->unk_48c + 1;
    goto DJ;
DEC:
    ((Obj *) p1)->unk_48c = ((Obj *) p1)->unk_48c - 2;
    if (((Obj *) p1)->unk_48c < 0) {
        ((Obj *) p1)->unk_48c = 0;
    }
DJ:
    if (((Obj *) p1)->unk_48c > 40) {
        ((Obj *) p1)->unk_b0 = (u8) 4;
        ((Obj *) p1)->unk_b1 = (u8) 9;
        {
            s32 flag;
            if (p1[0xc9] & 0x20) {
                p1[0xc9] &= ~0x20;
                flag = 1;
            } else {
                flag = 0;
            }
            if (flag) {
                func_02027e2c(p1, 5, 25);
                func_02022154(p1, (s8) p1[136], 0, -1, 0);
            }
        }
    } else {
        if (((Obj *) p1)->unk_488 == 0) {
            func_0203e280(p1, 1, 48);
            ((Obj *) p1)->unk_b0 = (u8) 3;
        } else {
            func_0203e280(p1, 1, 0);
            ((Obj *) p1)->unk_b0 = (u8) 0;
        }
    }
    goto TAIL2;
TAIL:;
TAIL2:
    if (((Obj *) p1)->unk_488 <= 2) {
        ((Obj *) p1)->unk_a2 = (u8) 1;
    } else {
        ((Obj *) p1)->unk_a2 = (u8) 0;
    }
    iv2 = func_ov002_021939d8(p1);
    if (iv2 != 0) {
        func_02044570((s8) p1[136]);
        return;
    }
    if (func_02106094() == 0) {
        func_02029204(p1);
        func_02033cd8(p1);
        func_0202f960(p1);
        func_02035e20(p1);
        func_02044570((s8) p1[136]);
    }
}
