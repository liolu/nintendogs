/* compiler: 1.2/base */
/* func_ov004_02166c74 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_02030e80(int);
extern void func_020093e4(int, int);
extern void func_ov003_02161684(int);

void func_ov003_02161650(int param_1) {
    int uVar1;
    if (*(u16 *) (param_1 + 0x10a) == 0x13) {
        uVar1 = func_02030e80(param_1);
        func_020093e4(uVar1, 0);
    }
    func_ov003_02161684(param_1);
}
