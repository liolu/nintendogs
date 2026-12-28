/* compiler: 1.2/base */
/* func_ov004_0216d180 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020304cc(int);
extern void func_0202ee68(int);

void func_ov003_02167bb8(int param_1) {
    *(u16 *) (param_1 + 0x152) = 0;
    *(u16 *) (param_1 + 0x154) = 2;
    func_020304cc(param_1);
    func_0202ee68(param_1);
    *(u32 *) (param_1 + 0x484) = 0;
}
