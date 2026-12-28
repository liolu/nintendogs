/* compiler: 1.2/base */
/* func_ov004_0216d108 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 func_0203e600(int);
extern void func_020304cc(int);
extern void func_0202ee68(int);

void func_ov003_02167b40(int param_1) {
    *(u16 *) (param_1 + 0x150) = 0x112;
    *(u16 *) (param_1 + 0x156) = func_0203e600(param_1);
    func_020304cc(param_1);
    func_0202ee68(param_1);
    *(u32 *) (param_1 + 0x4a8) = 0;
}
