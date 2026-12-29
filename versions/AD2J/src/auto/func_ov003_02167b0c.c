/* compiler: 1.2/base */
/* func_ov004_0216d0d4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 func_020416fc(void);
extern void func_020302b4(int);
extern void func_0202f4d0(int);

void func_ov003_02167b0c(int param_1) {
    *(u16 *) (param_1 + 0x150) = func_020416fc();
    func_020302b4(param_1);
    func_0202f4d0(param_1);
    *(u32 *) (param_1 + 0x4a8) = 0;
}
