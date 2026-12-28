/* compiler: 1.2/base */
/* func_ov003_0218584c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_0202c4b0(u32 p);
u32 func_02035e38(u32 p, u32 b);
void func_02047c30(u32 p, u32 b);

void func_ov002_021803a8(u32 param_1) {
    u32 iVar1;

    func_0202c4b0(param_1);
    iVar1 = func_02035e38(param_1, 2);
    if (iVar1 != 0) {
        return;
    }
    if (*(u16 *) (param_1 + 0x10a) > 200) {
        func_02047c30(param_1, 0x233);
        return;
    }
}
