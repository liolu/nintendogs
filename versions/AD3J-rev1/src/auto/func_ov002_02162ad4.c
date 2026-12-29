/* compiler: 1.2/base */
/* func_ov003_02166fa8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b54(u8 *p);
extern u8 func_020254f0(u8 *p);
extern void func_02020788(u8 *p);

void func_ov002_02162ad4(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0x230;
    func_02026b54(param_1);
    func_020254f0(param_1);
    func_02020788(param_1);
}
