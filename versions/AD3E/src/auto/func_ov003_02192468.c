/* compiler: 1.2/base */
/* func_ov003_021943c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    u8 unk_96[0x2];
    s16 unk_98;
    u8 unk_9a[0xa];
    u16 unk_a4;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x71];
    s16 unk_fa;
    u16 unk_fc;
    u8 unk_fe[0x38a];
    s32 unk_488;
} Obj;

typedef struct {
    u32 w[3];
} T12;

extern u8 data_02159e7c[];
extern s32 func_020361ac(u8 *p);
extern void func_02039128(u8 *p);
extern void func_02037130(u8 *p, u32 n);
extern u32 func_0203560c(u8 *p, s32 q);
extern u32 func_020abb3c(s32 q);
extern u32 func_02026c30(u8 *p, s32 q);
extern void func_0202fa5c(u8 *p);
extern void func_02035fd8(u8 *p);
extern void func_0203e5e8(u8 *p, u32 n);
extern s32 func_ov003_02196034(u8 *p, s32 n);
extern s32 func_02027eb8(u8 *p, u32 n);
extern void func_ov003_02198408(u8 *p);

void func_ov003_02192468(Obj *param_1) {
    Unk1 *iVar4;
    s32 iVar5;
    u32 uVar8;
    u32 bVar3;
    iVar4 = (Unk1 *) (func_020361ac((u8 *) param_1));
    uVar8 = param_1->unk_fc;
    if ((s32) iVar4 != 0) {
        func_02039128((u8 *) param_1);
        *(T12 *) ((u8 *) param_1 + 0x278) = *(T12 *) ((s32) iVar4 + 0xbc);
        *(T12 *) ((u8 *) param_1 + 0x3b4) = *(T12 *) ((u8 *) param_1 + 0x278);
        func_02037130((u8 *) param_1, 0x300);
        if (iVar4->unk_a4 != 0) {
            uVar8 = iVar4->unk_a4;
        }
    }
    if (func_0203560c((u8 *) param_1, (s32) iVar4) != 0) {
        return;
    }
    param_1->unk_488 = param_1->unk_488 + 1;
    if (*(u16 *) (*(u8 **) data_02159e7c) == 0x8003) {
        bVar3 = 0;
        goto AFTER;
    }
    if (param_1->unk_fa == 0x23) {
        bVar3 = 0;
        goto AFTER;
    }
    if ((s32) iVar4 == 0) {
        goto B93;
    }
    if (iVar4->unk_90 == 0 || iVar4->unk_90 == 2) {
        bVar3 = 1;
    } else if (iVar4->unk_94 == 0x35 && func_020abb3c((s32) iVar4) == 0) {
        bVar3 = 1;
    } else {
        bVar3 = 0;
    }
    if (bVar3 == 0) {
        goto NOTB;
    }
B93:
    func_0203e5e8((u8 *) param_1, 0x5d);
    func_02035fd8((u8 *) param_1);
    bVar3 = 1;
    goto AFTER;
NOTB:
    if (func_02026c30((u8 *) param_1, (s32) iVar4) != 0) {
        func_0202fa5c((u8 *) param_1);
        func_02035fd8((u8 *) param_1);
        bVar3 = 1;
    } else {
        bVar3 = 0;
    }
AFTER:
    if (bVar3 != 0) {
        return;
    }
    if ((param_1->unk_88 == iVar4->unk_98) || param_1->unk_fa == 0x23) {
        iVar5 = 1;
    } else {
        iVar5 = 0;
    }
    iVar5 = func_ov003_02196034((u8 *) param_1, iVar5);
    if (iVar5 != 0) {
        return;
    }
    iVar5 = func_02027eb8((u8 *) param_1, 0);
    if ((s32) uVar8 > 60 - ((iVar5 * 246) >> 12)) {
        func_ov003_02198408((u8 *) param_1);
    }
}
