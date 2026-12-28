/* compiler: 1.2/base */
/* func_ov004_0216d948 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02030544(int);
extern void func_0202ee68(int);

void func_ov003_0216837c(int param_1) {
    *(u16 *) (param_1 + 0x150) = 0;
    func_02030544(param_1);
    func_0202ee68(param_1);
    *(u32 *) (param_1 + 0x2a0) = 0xa000;
    *(u32 *) (param_1 + 0x2a4) = 0;
    *(u32 *) (param_1 + 0x2a8) = 0xa000;
}
