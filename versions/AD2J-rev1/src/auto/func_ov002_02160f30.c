/* compiler: 1.2/base */
/* func_ov003_021652f8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b54(int p);
extern void func_020254f0(int p);
extern void func_02033d7c(int p);
extern void func_02023610(int p, int a, int b);

void func_ov002_02160f30(int param_1) {
    *(u16 *) (param_1 + 0x150) = 0x8d;
    func_02026b54(param_1);
    func_020254f0(param_1);
    func_02033d7c(param_1);
    func_02023610(param_1, 0x28, 1);
}
