/* compiler: 1.2/base */
/* func_ov005_0216576c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026c14(u8 *);
extern u8 func_020256ec(u8 *);

u8 func_ov005_0216380c(u8 *param_1) {
    u8 uVar1;
    *(s16 *) (param_1 + 0x152) = 0x123;
    func_02026c14(param_1);
    uVar1 = func_020256ec(param_1);
    return uVar1;
}
