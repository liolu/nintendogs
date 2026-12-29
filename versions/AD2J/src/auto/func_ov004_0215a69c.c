/* compiler: 1.2/base */
/* func_ov003_0217c230 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203eb18(u32);
extern void func_02047c30(u32, s16);

void func_ov004_0215a69c(u32 param_1) {
    s32 iVar1;
    iVar1 = func_0203eb18(param_1);
    if (iVar1 != 0) {
        func_02047c30(param_1, 0x450);
        return;
    }
}
