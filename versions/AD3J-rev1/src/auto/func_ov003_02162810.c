/* compiler: 1.2/base */
/* func_ov004_02166c74 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_02027508(int);
extern void func_020eae6c(int, int);
extern void func_ov003_02162844(int);

void func_ov003_02162810(int param_1) {
    int uVar1;
    if (*(u16 *) (param_1 + 0x10a) == 0x13) {
        uVar1 = func_02027508(param_1);
        func_020eae6c(uVar1, 0);
    }
    func_ov003_02162844(param_1);
}
