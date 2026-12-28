/* compiler: 1.2/base */
/* func_ov003_02164e90 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_020304cc(void *p);
void func_0202ee68(void *p);
void func_0203d6f4(void *p);
void func_0202cf88(void *p, u32 a, u32 b);

void func_ov002_0215f908(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0x84;
    func_020304cc(param_1);
    func_0202ee68(param_1);
    func_0203d6f4(param_1);
    func_0202cf88(param_1, 41, 1);
}
