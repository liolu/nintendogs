/* compiler: 1.2/base */
/* func_02046784 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_0204fc1c(int p, int a, int b);
extern void func_0204fa0c(int p);

void func_0204f9d0(int param_1) {
    int iVar1;

    *(u16 *) (param_1 + 0x108) = 0x8000;
    iVar1                      = func_0204fc1c(param_1, 0, 1);
    if (iVar1 == 0) {
        func_0204fa0c(param_1);
        return;
    }
    return;
}
