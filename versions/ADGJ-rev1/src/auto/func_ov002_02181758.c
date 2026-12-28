/* compiler: 1.2/base */
/* func_ov003_0218584c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02022b38(u32 p);
u32 func_0202c05c(u32 p, u32 b);
void func_0203e2b8(u32 p, u32 b);

void func_ov002_02181758(u32 param_1) {
    u32 iVar1;

    func_02022b38(param_1);
    iVar1 = func_0202c05c(param_1, 1);
    if (iVar1 != 0) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) > 0x12c) {
        func_0203e2b8(param_1, 0x1ca);
        return;
    }
}
