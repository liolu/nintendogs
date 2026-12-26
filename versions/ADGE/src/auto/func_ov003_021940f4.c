/* compiler: 1.2/base */
/* func_ov003_02196054 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u32 w[3];
} T3;

extern u8 *data_0215a04c;
extern u8 *func_020361ac(u8 *p);
extern s32 func_02028714(u8 *p, s32 a, s32 b);
extern s32 func_0203560c(u8 *p, u8 *q);
extern s32 func_020abb3c(u8 *p);
extern void func_0203e5e8(u8 *p, s32 v);
extern void func_02035fd8(u8 *p);
extern s32 func_02026c30(u8 *p, u8 *q);
extern void func_0202fa5c(u8 *p);
extern void func_ov003_02198408(u8 *p);

void func_ov003_021940f4(Obj *param_1) {
    Unk1 *iVar3;
    s32 iVar4;
    s32 bVar2;

    iVar3 = (Unk1 *) (func_020361ac((u8 *) param_1));
    if ((u8 *) iVar3 != 0) {
        *(T3 *) ((u8 *) param_1 + 0x3b4) = *(T3 *) ((u8 *) iVar3 + 0xbc);
    }
    iVar4 = func_02028714((u8 *) param_1, 0, 1);
    if (iVar4 != 0) {
        return;
    }
    if (param_1->unk_fc <= 100) {
        return;
    }
    if (func_0203560c((u8 *) param_1, (u8 *) iVar3) != 0) {
        return;
    }
    param_1->unk_488 = param_1->unk_488 + 1;
    if (*(u16 *) data_0215a04c == 0x8003) {
        bVar2 = 0;
        goto L144;
    }
    if (param_1->unk_fa == 35) {
        bVar2 = 0;
        goto L144;
    }
    if ((u8 *) iVar3 == 0) {
        goto Lfx;
    }
    if (iVar3->unk_90 == 0 || iVar3->unk_90 == 2) {
        bVar2 = 1;
    } else if (iVar3->unk_94 == 53 && func_020abb3c((u8 *) iVar3) == 0) {
        bVar2 = 1;
    } else {
        bVar2 = 0;
    }
    if (bVar2 == 0) {
        goto L118;
    }
Lfx:
    func_0203e5e8((u8 *) param_1, 93);
    func_02035fd8((u8 *) param_1);
    bVar2 = 1;
    goto L144;
L118:
    bVar2 = func_02026c30((u8 *) param_1, (u8 *) iVar3);
    if (bVar2 != 0) {
        func_0202fa5c((u8 *) param_1);
        func_02035fd8((u8 *) param_1);
        bVar2 = 1;
    } else {
        bVar2 = 0;
    }
L144:
    if (bVar2 != 0) {
        return;
    }
    func_ov003_02198408((u8 *) param_1);
}
