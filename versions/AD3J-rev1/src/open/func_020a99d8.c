/* compiler: 1.2/base */
/* func_0210297c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_02153740;
extern void func_020b8b0c(int a, int b, int c);

void func_020a99d8(int param_1) {
    u32 uVar2;
    int iVar1;
    u32 uVar3;
    u16 uVar4;

    iVar1                    = data_02153740 + 0x3c98;
    *(int *) (iVar1 + 0x218) = param_1;
    *(u32 *) (iVar1 + 0x21c) = 0;
    uVar3                    = 0;
    uVar2                    = 3;
    uVar4                    = 0xffff;
    if (param_1 == 1) {
        goto P1;
    }
    if (param_1 == 2) {
        uVar3 = 1;
        uVar2 = 1;
        uVar4 = 0x23;
    }
    goto STORE;
P1:
    uVar3 = 1;
    uVar4 = 0x24;
STORE:
    *(u32 *) (iVar1 + 0x220) = uVar3;
    *(u32 *) (iVar1 + 0x224) = uVar2;
    *(u16 *) (iVar1 + 0x228) = uVar4;
    func_020b8b0c(3, 0x23, 0);
    func_020b8b0c(1, 0x23, 0);
    func_020b8b0c(3, 0x24, 0);
    func_020b8b0c(1, 0x24, 0);
}
