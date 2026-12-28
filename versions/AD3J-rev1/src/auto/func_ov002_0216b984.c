/* compiler: 1.2/base */
/* func_ov003_0216fdc4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02026bcc(u8 *a);
void func_020254f0(u8 *a);

void func_ov002_0216b984(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0x17a;
    *(u16 *) (param_1 + 0x154) = 1;
    func_02026bcc(param_1);
    func_020254f0(param_1);
    *(u32 *) (param_1 + 0x188) |= 1;
}
