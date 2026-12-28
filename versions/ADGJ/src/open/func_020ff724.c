/* compiler: 1.2/base */
/* func_0208fccc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_021569e4;

u32 func_02100308(u32 *a, u32 b, u32 c);

u32 func_020ff724(u32 param_1) {
    u32 *iVar2;
    u32 uVar1;

    iVar2 = (u32 *) data_021569e4[1];
    uVar1 = func_02100308(iVar2, param_1 + 0x514, 0);
    return iVar2[2] + ((u32 *) iVar2[1])[uVar1 & 0xffff];
}
