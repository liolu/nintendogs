/* compiler: 1.2/base */
/* func_02046784 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_020462a4(int p, int a, int b);
extern void func_02046094(int p);

void func_02046058(int param_1) {
    int iVar1;

    *(u16 *) (param_1 + 0x108) = 0x8000;
    iVar1                      = func_020462a4(param_1, 0, 1);
    if (iVar1 == 0) {
        func_02046094(param_1);
        return;
    }
    return;
}
