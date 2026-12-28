/* compiler: 1.2/base */
/* func_ov003_02166fa8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020304cc(u8 *p);
extern u8 func_0202ee68(u8 *p);
extern void func_0202a100(u8 *p);

void func_ov002_02161914(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0x230;
    func_020304cc(param_1);
    func_0202ee68(param_1);
    func_0202a100(param_1);
}
