/* compiler: 1.2/base */
/* func_ov004_0216d0d4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 func_02037d84(void);
extern void func_0202693c(int);
extern void func_02025b58(int);

void func_ov003_02168ccc(int param_1) {
    *(u16 *) (param_1 + 0x150) = func_02037d84();
    func_0202693c(param_1);
    func_02025b58(param_1);
    *(u32 *) (param_1 + 0x4a8) = 0;
}
