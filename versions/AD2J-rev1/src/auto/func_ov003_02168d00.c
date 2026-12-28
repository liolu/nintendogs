/* compiler: 1.2/base */
/* func_ov004_0216d108 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 func_02034c88(int);
extern void func_02026b54(int);
extern void func_020254f0(int);

void func_ov003_02168d00(int param_1) {
    *(u16 *) (param_1 + 0x150) = 0x112;
    *(u16 *) (param_1 + 0x156) = func_02034c88(param_1);
    func_02026b54(param_1);
    func_020254f0(param_1);
    *(u32 *) (param_1 + 0x4a8) = 0;
}
