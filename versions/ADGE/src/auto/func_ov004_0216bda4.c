/* compiler: 1.2/base */
/* func_ov004_0216dd04 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026bfc(int);
extern void func_02025538(int);

void func_ov004_0216bda4(int param_1) {
    *(u16 *) (param_1 + 0x152) = 3;
    func_02026bfc(param_1);
    func_02025538(param_1);
}
