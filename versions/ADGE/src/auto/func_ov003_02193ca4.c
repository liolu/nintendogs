/* compiler: 1.2/base */
/* func_ov003_02195c04 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Unk1;

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u16 unk_fc;
    u8 unk_fe[0x38a];
    s32 unk_488;
} Obj;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} V3;

extern s32 data_0215a04c;
extern s32 func_020361ac(u8 *p);
extern s32 func_02028714(u8 *p, s32 a, s32 b);
extern s32 func_0203560c(u8 *p, s32 b);
extern s32 func_020abb3c(s32 a);
extern s32 func_02026c30(u8 *p, s32 b);
extern void func_0202fa5c(u8 *p);
extern void func_02035fd8(u8 *p);
extern void func_0203e5e8(u8 *p, s32 v);
extern void func_ov003_02198408(u8 *p);

void func_ov003_02193ca4(Obj *param_1) {
    Unk1 *iVar3;
    s32 iVar4;
    s32 b1;
    s32 b2;

    iVar3 = (Unk1 *) (func_020361ac((u8 *) param_1));
    if ((s32) iVar3 != 0) {
        *(V3 *) ((u8 *) param_1 + 0x3b4) = *(V3 *) ((s32) iVar3 + 0xbc);
    }
    iVar4 = func_02028714((u8 *) param_1, 4, 1);
    if (iVar4 != 0) {
        return;
    }
    if (param_1->unk_fc <= 100) {
        return;
    }
    if (func_0203560c((u8 *) param_1, (s32) iVar3) != 0) {
        return;
    }
    param_1->unk_488 = param_1->unk_488 + 1;
    if (*(u16 *) data_0215a04c == 0x8003) {
        b2 = 0;
        goto LAB;
    }
    if (param_1->unk_fa == 0x23) {
        b2 = 0;
        goto LAB;
    }
    if ((s32) iVar3 == 0) {
        goto five_d;
    }
    if (iVar3->unk_90 == 0 || iVar3->unk_90 == 2) {
        b1 = 1;
    } else if (iVar3->unk_94 == 0x35 && func_020abb3c((s32) iVar3) == 0) {
        b1 = 1;
    } else {
        b1 = 0;
    }
    if (!b1) {
        goto notb1;
    }
five_d:
    func_0203e5e8((u8 *) param_1, 0x5d);
    func_02035fd8((u8 *) param_1);
    b2 = 1;
    goto LAB;
notb1:
    if (func_02026c30((u8 *) param_1, (s32) iVar3) != 0) {
        func_0202fa5c((u8 *) param_1);
        func_02035fd8((u8 *) param_1);
        b2 = 1;
    } else {
        b2 = 0;
    }
LAB:
    if (b2 != 0) {
        return;
    }
    func_ov003_02198408((u8 *) param_1);
}
