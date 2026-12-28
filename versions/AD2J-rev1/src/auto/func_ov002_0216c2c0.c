/* compiler: 1.2/base */
/* func_ov003_02170700 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b54(u8 *p);
extern u8 func_020254f0(u8 *p);

void func_ov002_0216c2c0(u8 *param_1) {
    *(s16 *) (param_1 + 0x150) = 0;
    func_02026b54(param_1);
    func_020254f0(param_1);
    *(u32 *) (param_1 + 0x188) = *(u32 *) (param_1 + 0x188) | 1;
}
