/* compiler: 1.2/base */
/* func_ov004_0216dbc0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026bdc(int);
extern void func_02025ba0(int);

void func_ov004_0216bc60(int param_1) {
    *(u16 *) (param_1 + 0x152) = 0x139;
    func_02026bdc(param_1);
    func_02025ba0(param_1);
}
