/* compiler: 1.2/base */
/* func_ov003_0216e73c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02026c14(u8 *p);
extern u8 func_02025a74(u8 *p);
u8 func_ov003_0216c7dc(u8 *param_1) {
    u8 uVar1;
    *(s16 *) (param_1 + 0x152) = (s16) 0x20a;
    func_02026c14(param_1);
    uVar1 = func_02025a74(param_1);
    return uVar1;
}
