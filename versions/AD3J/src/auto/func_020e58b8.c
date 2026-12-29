/* compiler: 1.2/base */
/* func_02103f78 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern void func_020f309c(s32 a, s32 b, s32 c);
extern void func_020f7f80(u8 *p, s32 v);

void func_020e58b8(u8 *param_1) {
    s32 iVar4;
    s32 iVar3;
    s32 iVar1;
    s32 iVar2;

    iVar4 = 0;
    iVar3 = iVar4;
    if (*(s32 *) (param_1 + 0x64) != 0 && *(s32 *) (param_1 + 0x8) == 0) {
        iVar3 = *(s32 *) (param_1 + 0x14);
        if (iVar3 == 0) {
            iVar4 = 1;
        }
    }
    if (*(s32 *) (param_1 + 0xc4) == 4) {
        func_020f309c(1, 0x16, iVar3);
    } else {
        func_020f7f80(param_1 + 0xa8, iVar3);
    }
    if (*(s32 *) (param_1 + 0xc4) == 4) {
        func_020f309c(3, 0x16, iVar4);
    } else {
        func_020f7f80(param_1 + 0x6c, iVar4);
    }
    iVar2 = 0;
    iVar1 = *(s32 *) (data_021554e8 + 0xb8);
    if (iVar1 == 4 || iVar1 == 5 || iVar1 == 10) {
        iVar2 = 1;
    }
    *(s32 *) (param_1 + 0x68) = iVar2;
    if (iVar2 != 0) {
        func_020f309c(1, 0x17, iVar3);
        func_020f309c(3, 0x17, iVar4);
    }
}
