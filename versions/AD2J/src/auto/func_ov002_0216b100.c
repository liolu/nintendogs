/* compiler: 1.2/base */
/* func_ov003_02170700 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020304cc(u8 *p);
extern u8 func_0202ee68(u8 *p);

void func_ov002_0216b100(u8 *param_1) {
    *(s16 *) (param_1 + 0x150) = 0;
    func_020304cc(param_1);
    func_0202ee68(param_1);
    *(u32 *) (param_1 + 0x188) = *(u32 *) (param_1 + 0x188) | 1;
}
