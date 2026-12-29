/* compiler: 1.2/base */
/* func_ov003_021652f8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020304cc(int p);
extern void func_0202ee68(int p);
extern void func_0203d6f4(int p);
extern void func_0202cf88(int p, int a, int b);

void func_ov002_0215fd70(int param_1) {
    *(u16 *) (param_1 + 0x150) = 0x8d;
    func_020304cc(param_1);
    func_0202ee68(param_1);
    func_0203d6f4(param_1);
    func_0202cf88(param_1, 0x28, 1);
}
