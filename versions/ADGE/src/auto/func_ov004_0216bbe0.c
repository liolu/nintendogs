/* compiler: 1.2/base */
/* func_ov004_0216db40 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026bdc(int);
extern void func_02025538(int);

void func_ov004_0216bbe0(int param_1) {
    *(u16 *) (param_1 + 0x152) = 316;
    func_02026bdc(param_1);
    func_02025538(param_1);
}
