/* compiler: 1.2/base */
/* func_ov003_0219126c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x12e];
    u16 unk_12e;
    u8 unk_130[0x12c];
    s32 unk_25c;
    s32 unk_260;
    s32 unk_264;
    s32 unk_268;
    u8 unk_26c[0x220];
    s32 unk_48c;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5c;
    s32 unk_60;
    s32 unk_64;
    s32 unk_68;
    s32 unk_6c;
} Obj;

typedef struct {
    s32 a, b, c;
} V3;

extern u8 data_02150e58[];
extern u8 *data_0215a064;
extern u32 *data_0214da84;

extern void func_0202f694(u8 *p);
extern void func_0206823c(s32 *a, s32 *b, s32 *c);
extern s32 func_020681f8(s32 *a, s32 *b);
extern void func_01ff832c(s32 id, s32 *a, s32 *b, s32 *c);
extern void func_02068270(s32 *a, s32 *b, s32 *c);
extern s32 func_0203547c(u8 *p, s32 n);
extern s32 func_02028114(u8 *p);
extern s32 func_02035450(u8 *p, s32 n);
extern s32 func_02035424(u8 *p, s32 n);
extern void func_0208a418(u8 *p, s32 n);
extern s32 func_ov003_02195e78(u8 *p);
extern s32 func_020a5d1c(void);
extern void func_02029248(u8 *p);
extern void func_02033dd4(u8 *p);
extern void func_0202fa5c(u8 *p);
extern void func_02035fd8(u8 *p);
extern void func_02027e54(u8 *p, s32 a, s32 b);
extern void func_0203e5e8(u8 *p, s32 a);
extern s32 func_0203535c(u8 *p);

void func_ov003_0218f30c(Unk1 *param_1, s32 param_2) {
    s32 aiStack_a0[3];
    s32 res[9];
    s32 src[9];
    s32 s4c[3];
    s32 v40[3];
    s32 l34[3];
    s32 a28[3];
    s32 bVar1;
    s32 bVar9;
    s32 uVar6;
    u32 seed;

    bVar1 = 0;
    bVar9 = 0;
    func_0202f694((u8 *) param_1);
    *(V3 *) ((u8 *) param_1 + 0x3b4) = *(V3 *) (data_0215a064 + 0x9c);
    func_0206823c((s32 *) ((u8 *) param_1 + 0x3b4), (s32 *) ((u8 *) param_1 + 0x2c4), aiStack_a0);

    src[0] = ((Obj *) data_02150e58)->unk_4c;
    src[1] = ((Obj *) data_02150e58)->unk_58;
    src[2] = ((Obj *) data_02150e58)->unk_64;
    src[3] = ((Obj *) data_02150e58)->unk_50;
    src[4] = ((Obj *) data_02150e58)->unk_5c;
    src[5] = ((Obj *) data_02150e58)->unk_68;
    src[6] = ((Obj *) data_02150e58)->unk_54;
    src[7] = ((Obj *) data_02150e58)->unk_60;
    src[8] = ((Obj *) data_02150e58)->unk_6c;

    uVar6  = func_020681f8(&src[0], aiStack_a0);
    res[0] = ((s32) (((s64) (src[0]) * (uVar6) + 0x800) >> 12));
    res[1] = ((s32) (((s64) (src[1]) * (uVar6) + 0x800) >> 12));
    res[2] = ((s32) (((s64) (src[2]) * (uVar6) + 0x800) >> 12));
    uVar6  = func_020681f8(&src[3], aiStack_a0);
    res[3] = ((s32) (((s64) (src[3]) * (uVar6) + 0x800) >> 12));
    res[4] = ((s32) (((s64) (src[4]) * (uVar6) + 0x800) >> 12));
    res[5] = ((s32) (((s64) (src[5]) * (uVar6) + 0x800) >> 12));
    uVar6  = func_020681f8(&src[6], aiStack_a0);
    res[6] = ((s32) (((s64) (src[6]) * (uVar6) + 0x800) >> 12));
    res[7] = ((s32) (((s64) (src[7]) * (uVar6) + 0x800) >> 12));
    res[8] = ((s32) (((s64) (src[8]) * (uVar6) + 0x800) >> 12));

    func_01ff832c(0x2008, &res[0], (s32 *) ((u8 *) param_1 + 0x2c4), (s32 *) ((u8 *) param_1 + 0x3b4));
    func_01ff832c(0x300c, &res[3], (s32 *) ((u8 *) param_1 + 0x3b4), (s32 *) ((u8 *) param_1 + 0x3b4));
    func_02068270(&res[6], (s32 *) ((u8 *) param_1 + 0x3b4), (s32 *) ((u8 *) param_1 + 0x3b4));

    if (param_2 != 0) {
        if (func_0203547c((u8 *) param_1, 7) != 0) {
            uVar6                      = func_02028114((u8 *) param_1);
            param_1->unk_25c = (s32) ((((s64) (s32) uVar6 * -15) + 0x800) >> 12);
            param_1->unk_264 = param_1->unk_25c * -9;
        }
        if (func_02035450((u8 *) param_1, 7) != 0 && func_02035424((u8 *) param_1, 25) != 0) {
            s4c[0] = ((Obj *) data_02150e58)->unk_4c;
            s4c[1] = ((Obj *) data_02150e58)->unk_58;
            s4c[2] = ((Obj *) data_02150e58)->unk_64;
            func_0206823c((s32 *) ((u8 *) param_1 + 0x3b4), (s32 *) ((u8 *) param_1 + 0x2e8), v40);
            uVar6                      = func_020681f8(s4c, v40);
            v40[0]                     = ((s32) (((s64) (s4c[0]) * (uVar6) + 0x800) >> 12));
            v40[1]                     = ((s32) (((s64) (s4c[1]) * (uVar6) + 0x800) >> 12));
            v40[2]                     = ((s32) (((s64) (s4c[2]) * (uVar6) + 0x800) >> 12));
            param_1->unk_260 = v40[0] >> 5;
            param_1->unk_268 = v40[2] >> 5;
        }
    } else {
        l34[0] = ((Obj *) data_02150e58)->unk_4c;
        l34[1] = ((Obj *) data_02150e58)->unk_58;
        l34[2] = ((Obj *) data_02150e58)->unk_64;
        func_0206823c((s32 *) ((u8 *) param_1 + 0x3b4), (s32 *) ((u8 *) param_1 + 0x2a0), a28);
        uVar6 = func_020681f8(l34, a28);
        if (uVar6 > 0x2000) {
            bVar1 = 1;
        } else if (uVar6 < -0x2000) {
            bVar9 = 1;
        }
    }

    seed           = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = seed;
    uVar6          = (u16) ((((u32) (u16) seed) * 30u) >> 16);
    if (uVar6 == 0) {
        goto c0;
    }
    if (uVar6 == 1) {
        goto c1;
    }
    if (uVar6 == 2) {
        param_1->unk_12e = 0xfc00;
    }
    goto join;
c0:
    param_1->unk_12e = 0;
    goto join;
c1:
    param_1->unk_12e = 0x400;
join:
    func_0208a418((u8 *) param_1 + 0x95c, 39);
    param_1->unk_48c = param_1->unk_48c - 1;
    if (func_ov003_02195e78((u8 *) param_1) != 0) {
        return;
    }
    if (func_020a5d1c() == 0) {
        func_02029248((u8 *) param_1);
        func_02033dd4((u8 *) param_1);
        func_0202fa5c((u8 *) param_1);
        func_02035fd8((u8 *) param_1);
        return;
    }
    if (param_1->unk_48c <= 0) {
        func_02027e54((u8 *) param_1, 5, 25);
        func_0203e5e8((u8 *) param_1, 0x415);
        return;
    }
    if (bVar1) {
        func_0203e5e8((u8 *) param_1, 0x417);
        return;
    }
    if (bVar9) {
        func_0203e5e8((u8 *) param_1, 0x418);
        return;
    }
    if (param_2 == 0) {
        return;
    }
    if (func_0203535c((u8 *) param_1) != 0) {
        func_0203e5e8((u8 *) param_1, 0x416);
    }
}
