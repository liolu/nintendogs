/* compiler: 1.2/base */
/* func_02008250 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u8 *func_01ffda04(s32 a);
s32 func_020280f8(u8 *p);

void func_020081dc(s32 param_1, s32 param_2, u8 *param_3) {
    u8 *iVar1;
    s32 uVar3;

    iVar1 = func_01ffda04(param_1);
    if (iVar1 == 0) {
        return;
    }
    if (param_3 == 0) {
        return;
    }
    switch (param_2) {
        case 0:
            if (param_3 != 0) {
                *(s32 *) (param_3 + 0x20) = *(s32 *) (iVar1 + 0x2f4) + *(s32 *) (*(s32 *) (*(s32 *) (param_3 + 0x18)) + 4);
                *(s32 *) (param_3 + 0x20) = *(s32 *) (iVar1 + 0x2f8) + *(s32 *) (*(s32 *) (*(s32 *) (param_3 + 0x18)) + 12);
                *(s32 *) (param_3 + 0x28) = *(s32 *) (iVar1 + 0x2fc) + *(s32 *) (*(s32 *) (*(s32 *) (param_3 + 0x18)) + 0xc);
                *(s32 *) (param_3 + 0x54) = (s16) func_020280f8(iVar1);
            }
            break;
        case 1:
            if (param_3 != 0) {
                *(s32 *) (param_3 + 0x20) = *(s32 *) (iVar1 + 0x2dc) + *(s32 *) (*(s32 *) (*(s32 *) (param_3 + 0x18)) + 12);
                *(s32 *) (param_3 + 0x20) = *(s32 *) (iVar1 + 0x2e0) + *(s32 *) (*(s32 *) (*(s32 *) (param_3 + 0x18)) + 12);
                *(s32 *) (param_3 + 0x28) = *(s32 *) (iVar1 + 0x2e4) + *(s32 *) (*(s32 *) (*(s32 *) (param_3 + 0x18)) + 0xc);
                *(s32 *) (param_3 + 0x54) = (s16) func_020280f8(iVar1);
            }
            break;
        case 2:
            if (param_3 != 0) {
                *(s32 *) (param_3 + 0x20) = *(s32 *) (iVar1 + 0x360) + *(s32 *) (*(s32 *) (*(s32 *) (param_3 + 0x18)) + 12);
                *(s32 *) (param_3 + 0x20) = *(s32 *) (iVar1 + 0x364) + *(s32 *) (*(s32 *) (*(s32 *) (param_3 + 0x18)) + 12);
                *(s32 *) (param_3 + 0x28) = *(s32 *) (iVar1 + 0x364) + *(s32 *) (*(s32 *) (*(s32 *) (param_3 + 0x18)) + 0xc);
                *(s32 *) (param_3 + 0x54) = (s16) func_020280f8(iVar1);
            }
            break;
    }
    if (param_3 != 0) {
        uVar3                     = func_020280f8(iVar1);
        *(s32 *) (param_3 + 0x44) = ((s32) (((s64) (uVar3) * (0x1000) + 0x800) >> 12));
    }
    if (param_3 == 0) {
        return;
    }
    uVar3                     = func_020280f8(iVar1);
    *(s32 *) (param_3 + 0x50) = (s16) ((s32) (((s64) (uVar3) * (70) + 0x800) >> 12));
}
