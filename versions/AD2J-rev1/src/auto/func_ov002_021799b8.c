/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_0217b94c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0x98];
    s8 unk_a4;
    u8 pad_a5[0x1];
    s8 unk_a6;
    u8 pad_a7[0x49];
    s16 unk_f0;
    u8 pad_f2[0x20];
    u16 unk_112;
    u8 pad_114[0x8d0];
    u8 *unk_9e4;
    u8 pad_9e8[0x4];
} Obj;

extern u8 data_02153720[];
extern u8 data_0214b484[];
extern s8 data_0213931d[];
extern u8 *func_02034f40(u8 *p);
extern void func_02029100(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern void func_02014b28(u8 *p, s32 a);
extern void func_ov002_02181db8(u8 *p);
extern void func_02039358(u8 *p);
extern void func_02039394(u8 *p);
extern void func_020393d0(u8 *p);
extern void func_0203945c(u8 *p);
extern void func_0203949c(u8 *p);
extern void func_02028e80(u8 *p, s32 a, s32 b);
extern s32 func_02022dd0(u8 *p, s32 a);
extern s32 func_0200f86c(u8 *p);
extern s32 func_0202cd14(u8 *p, s32 a, u8 *b, s32 c);
extern void func_ov002_02194020(u8 *p, u8 *a, s32 b);
extern void func_ov002_02188180(u8 *p, s32 a, s32 b);

typedef struct {
    u32 w0;
    u32 w1;
    u32 w2;
} Trip3;

void func_ov002_021799b8(u8 *param_1, s32 param_2, s32 param_3) {
    u8 *r4;
    s32 r8;
    u32 v;
    u32 *pc;
    u8 *B;
    u16 t;

    r4 = func_02034f40(param_1);
    switch (((Obj *) param_1)->unk_f0) {
        case -3:
        case -2:
        case -1:
            goto c4c;
        case 0:
            goto c54;
        case 1:
        case 2:
        case 3:
            goto ca4;
        case 4:
            goto c104;
        default:
            goto c10c;
    }
c4c:
    func_02029100(param_1);
c54:
    if (((Obj *) param_1)->unk_a4 == 2) {
        goto c9c;
    }
    switch (((Obj *) param_1)->unk_a6) {
        case 0:
        case 1:
        case 5:
        case 6:
            goto c94;
        default:
            goto c8c;
    }
c8c:
    r8 = 300;
    goto cend;
c94:
    r8 = 200;
    goto cend;
c9c:
    r8 = 50;
    goto cend;
ca4:
    if (((Obj *) param_1)->unk_a4 == 2) {
        goto cfc;
    }
    switch (((Obj *) param_1)->unk_a6) {
        case 0:
        case 3:
            goto cec;
        case 4:
        case 7:
        case 8:
            goto cf4;
        default:
            goto ce4;
    }
ce4:
    r8 = 20;
    goto cend;
cec:
    r8 = 40;
    goto cend;
cf4:
    r8 = 60;
    goto cend;
cfc:
    r8 = 40;
    goto cend;
c104:
    r8 = 780;
    goto cend;
c10c:
    r8 = 80;
cend:
    B                            = *(u8 **) (*(u8 **) data_02153720 + 0x1c);
    *(Trip3 *) (param_1 + 0x3d8) = *(Trip3 *) (B + 48);

    func_02014b28(param_1, param_2);
    func_ov002_02181db8(param_1);

    switch (((Obj *) param_1)->unk_a4) {
        case 0:
            goto l0;
        case 1:
            goto l1;
        case 2:
            goto l2;
        case 3:
            goto l3;
        case 4:
            goto l4;
        case 5:
            goto l5;
        default:
            goto done;
    }
l5:
    func_02039358(param_1);
    goto done;
l4:
    func_02039394(param_1);
    goto done;
l3:
    func_020393d0(param_1);
    goto done;
l2:
    param_1[0xb0] = 1;
    func_0203e280(param_1, 2, 16);
    goto done;
l1:
    func_0203945c(param_1);
    goto done;
l0:
    func_0203949c(param_1);
done:

    if (r4 != 0) {
        func_0203e280(param_1, 2, 1);
    }
    if (((Obj *) param_1)->unk_f0 == 4) {
        u16 k = *(u16 *) ((Obj *) param_1)->unk_9e4;
        func_0203e280(param_1, 3, (s16) (data_0213931d[100 * k] + 8));
        func_0203e280(param_1, 2, 0);
    }
    if (((Obj *) param_1)->unk_112 != 0) {
        if (((Obj *) param_1)->unk_f0 == 1 || func_02022dd0(param_1, 1) != 0) {
            pc  = *(u32 **) data_0214b484;
            v   = *pc * 0x10dcd + 1;
            *pc = v;
            switch ((u16) ((((u16) v) * 3u) >> 16)) {
                case 0:
                    func_02028e80(param_1, 62, 2);
                    break;
                case 1:
                    func_02028e80(param_1, 63, 2);
                    break;
                case 2:
                    func_02028e80(param_1, 64, 2);
                    break;
            }
        }
    }
    if (func_0200f86c(param_1) != 0) {
        return;
    }
    t = *(u16 *) (param_1 + 0x10a);
    if (t < r8) {
        if (t <= r8 - 20) {
            return;
        }
        pc  = *(u32 **) data_0214b484;
        v   = *pc * 0x10dcd + 1;
        *pc = v;
        if ((u16) ((((u16) v) * 20u) >> 16) != 0) {
            return;
        }
    }
    if (func_0202cd14(param_1, (s16) param_2, r4, 1) != 0) {
        return;
    }
    if (r4 != 0) {
        func_ov002_02194020(param_1, r4, param_2);
    } else {
        func_ov002_02188180(param_1, param_2, param_3);
    }
}
