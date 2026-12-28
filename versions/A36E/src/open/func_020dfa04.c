/* compiler: 1.2/base */
/* func_0210297c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_02154940;
extern void func_020eee24(int a, int b, int c);

void func_020dfa04(int param_1) {
    u32 uVar2;
    int iVar1;
    u32 uVar3;
    u16 uVar4;

    iVar1                    = data_02154940 + 0x3e4c;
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
        uVar4 = 0x24;
    }
    goto STORE;
P1:
    uVar3 = 1;
    uVar4 = 0x25;
STORE:
    *(u32 *) (iVar1 + 0x220) = uVar3;
    *(u32 *) (iVar1 + 0x224) = uVar2;
    *(u16 *) (iVar1 + 0x228) = uVar4;
    func_020eee24(3, 0x24, 0);
    func_020eee24(1, 0x24, 0);
    func_020eee24(3, 0x25, 0);
    func_020eee24(1, 0x25, 0);
}
