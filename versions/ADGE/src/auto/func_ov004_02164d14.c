/* compiler: 1.2/base */
/* func_ov004_02166c74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_02027530(int);
extern void func_0208a56c(int, int);
extern void func_ov004_02164d44(int);

void func_ov004_02164d14(int param_1) {
    int uVar1;
    if (*(u16 *) (param_1 + 0xfc) == 0x13) {
        uVar1 = func_02027530(param_1);
        func_0208a56c(uVar1, 0);
    }
    func_ov004_02164d44(param_1);
}
