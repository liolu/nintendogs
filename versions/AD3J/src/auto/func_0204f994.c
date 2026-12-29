/* compiler: 1.2/base */
/* func_02046748 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0204fc1c(u8 *p, s32 a, s32 b);
extern void func_0204fa0c(u8 *p);

void func_0204f994(u8 *param_1) {
    s32 iVar1;

    *(u16 *) (param_1 + 0x108) = 0x8000;
    iVar1                      = func_0204fc1c(param_1, 1, 1);
    if (iVar1 == 0) {
        func_0204fa0c(param_1);
        return;
    }
    return;
}
