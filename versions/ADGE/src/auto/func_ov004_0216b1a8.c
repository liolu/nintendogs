/* compiler: 1.2/base */
/* func_ov004_0216d108 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 func_02034e44(int);
extern void func_02026b9c(int);
extern void func_02025538(int);

void func_ov004_0216b1a8(int param_1) {
    *(u16 *) (param_1 + 0x152) = 0x112;
    *(u16 *) (param_1 + 0x158) = func_02034e44(param_1);
    func_02026b9c(param_1);
    func_02025538(param_1);
    *(u32 *) (param_1 + 0x484) = 0;
}
