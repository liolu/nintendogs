/* compiler: 1.2/base */
/* func_ov004_02166be4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02030e80(int);
extern void func_020093e4(u32, int);
extern void func_ov003_02161684(int);

void func_ov003_021615b8(int param_1) {
    u32 uVar1;
    if (*(u16 *) (param_1 + 0x10a) == 0x14) {
        uVar1 = func_02030e80(param_1);
        func_020093e4(uVar1, 1);
    } else if (*(u16 *) (param_1 + 0x10a) == 0x23) {
        uVar1 = func_02030e80(param_1);
        func_020093e4(uVar1, 0);
    }
    func_ov003_02161684(param_1);
}
