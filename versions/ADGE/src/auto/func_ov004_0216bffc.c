/* compiler: 1.2/base */
/* func_ov004_0216df5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(int);
extern void func_02025538(int);

void func_ov004_0216bffc(int param_1) {
    *(u16 *) (param_1 + 0x152) = 0x131;
    func_02026b9c(param_1);
    func_02025538(param_1);
}
