/* compiler: 1.2/base */
/* func_02112b74 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_02154940;
extern u8 *func_020855e4(u32 a, u32 b);
u8 func_020ef1d8(s32 param_1, s32 param_2) {
    u8 *puVar1;
    u8 *base = data_02154940 + 0xc10;
    s32 iVar2;
    iVar2  = (s32) base + param_1 * 660;
    puVar1 = func_020855e4(*(u32 *) (iVar2 + 0xc), *(u32 *) (*(u32 *) (iVar2 + 8) + param_2 * 8 + 0xc));
    return *puVar1;
}
