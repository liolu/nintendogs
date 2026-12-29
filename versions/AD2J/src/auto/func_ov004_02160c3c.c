/* compiler: 1.2/base */
/* func_020ea20c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_02156a44;
void func_0206cf78(u8 *a);
void func_020bf910(u32 a, u32 *b);

void func_ov004_02160c3c(u8 *param_1) {
    u32 *iVar4;
    u32 *piVar2;
    u32 *piVar1;
    u32 iVar3;
    iVar4 = *(u32 **) (param_1 + 0x214);
    func_0206cf78(param_1);
    piVar2 = (u32 *) iVar4[1];
    if (piVar2 == 0) {
        return;
    }
    piVar1 = data_02156a44;
    iVar3  = (piVar1 != 0) ? *piVar1 : 0;
    func_020bf910(iVar3, piVar2);
    iVar3    = (piVar1 != 0) ? *piVar1 : 0;
    iVar4[1] = 0;
    return;
}
