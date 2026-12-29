/* compiler: 1.2/base */
/* func_ov003_0217c230 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020351a0(u32);
extern void func_0203e2b8(u32, s16);

void func_ov004_0215b85c(u32 param_1) {
    s32 iVar1;
    iVar1 = func_020351a0(param_1);
    if (iVar1 != 0) {
        func_0203e2b8(param_1, 0x450);
        return;
    }
}
