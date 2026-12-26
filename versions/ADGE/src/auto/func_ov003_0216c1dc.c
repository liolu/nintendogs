/* compiler: 1.2/base */
/* func_ov003_0216e13c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202674c(u8 *p);
extern u8 func_02025640(u8 *p);

u8 func_ov003_0216c1dc(u8 *param_1) {
    u8 r;
    *(u16 *) (param_1 + 256 + 82) = 0x12;
    func_0202674c(param_1);
    r = func_02025640(param_1);
    return r;
}
