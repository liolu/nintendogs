/* compiler: 1.2/base */
/* func_ov003_0216fdc4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02030544(u8 *a);
void func_0202ee68(u8 *a);

void func_ov002_0216a7c4(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0x17a;
    *(u16 *) (param_1 + 0x154) = 1;
    func_02030544(param_1);
    func_0202ee68(param_1);
    *(u32 *) (param_1 + 0x188) |= 1;
}
