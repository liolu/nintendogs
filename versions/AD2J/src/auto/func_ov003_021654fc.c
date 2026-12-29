/* compiler: 1.2/base */
/* func_ov004_0216aae0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 *data_0214a674;

extern s32 func_02039230(u8 *p);
extern void func_02056364(u8 *p, s32 a);
extern s32 func_0203ea20(u8 *p, s32 a);
extern void func_02047bf8(u8 *p, u32 a, s32 b);
extern void func_02047c30(u8 *p, s32 v);
extern s32 func_ov003_02166854(u8 *p, s32 q);

void func_ov003_021654fc(u8 *param_1) {
    s32 iVar3;
    s32 iVar4;
    u32 uVar5;
    s16 sVar1;
    u16 uBit;

    iVar3 = func_02039230(param_1);
    func_02056364(param_1, iVar3);
    sVar1 = *(s16 *) (param_1 + 0x152);
    if (sVar1 <= 0) {
        if (sVar1 != 0) {
            goto tail;
        }
        goto zero;
    }
    if (sVar1 > 47) {
        goto tail;
    }
    if (sVar1 < 45) {
        goto tail;
    }
    if (sVar1 == 45) {
        goto f0;
    }
    if (sVar1 == 46) {
        goto f0;
    }
    if (sVar1 != 47) {
        goto tail;
    }
    goto f0;
zero:
    uVar5                  = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = uVar5;
    if (((u16) (((u32) (u16) (uVar5) * (u32) (10)) >> 16)) != 0) {
        uVar5                  = *(u32 *) data_0214a674 * 0x10dcd + 1;
        *(u32 *) data_0214a674 = uVar5;
        func_02047bf8(param_1, 1, (s16) (((u16) (((u32) (u16) (uVar5) * (u32) (3)) >> 16)) + 0x2d));
    }
    goto tail;
f0:
    if (func_0203ea20(param_1, 1) != 0) {
        func_02047bf8(param_1, 1, 0);
    }
tail:
    iVar3 = func_ov003_02166854(param_1, iVar3);
    if (iVar3 != 0) {
        return;
    }
    uVar5                  = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = uVar5;
    if (((u16) (((u32) (u16) (uVar5) * (u32) (200)) >> 16)) != 0) {
        goto l27c;
    }
    if (*(s32 *) (param_1 + 0x4ac) < 2) {
        goto l210;
    }
    uVar5                  = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = uVar5;
    uVar5                  = ((u16) (((u32) (u16) (uVar5) * (u32) (3)) >> 16));
    switch (uVar5) {
        case 0:
            func_02047c30(param_1, 0x4cb);
            break;
        case 1:
            func_02047c30(param_1, 0x4cc);
            break;
        case 2:
            func_02047c30(param_1, 0x4cd);
            break;
    }
    return;
l210:
    iVar4                  = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = iVar4;
    uBit                   = (u16) ((u32) (iVar4 << 16) >> 31);
    switch (uBit) {
        case 0:
            func_02047c30(param_1, 0x4cc);
            break;
        case 1:
            func_02047c30(param_1, 0x4cd);
            break;
    }
    return;
l27c:
    uVar5                  = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = uVar5;
    if (((u16) (((u32) (u16) (uVar5) * (u32) (200)) >> 16)) == 0) {
        func_02047c30(param_1, 0x4a2);
    }
}
