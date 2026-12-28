/* compiler: 1.2/base */
/* func_ov004_02166c2c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02030e80(int);
extern void func_020093e4(u32, int);
extern void func_ov003_02161684(int);

void func_ov003_02161604(int param_1) {
    u32 uVar1;

    if (*(u16 *) (param_1 + 0x10a) == 20) {
        uVar1 = func_02030e80(param_1);
        func_020093e4(uVar1, 1);
    } else if (*(u16 *) (param_1 + 0x10a) == 32) {
        uVar1 = func_02030e80(param_1);
        func_020093e4(uVar1, 0);
    }
    func_ov003_02161684(param_1);
}
