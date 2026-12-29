/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_02077384 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern void func_020de434(u32, u32, u32);

void func_020f258c(u16 param_1, u16 param_2, u16 param_3) {
    u8 *iVar1             = (u8 *) data_021554e8 + 0xb3a8;
    *(u32 *) (iVar1 + 4)  = 2;
    *(u16 *) (iVar1 + 8)  = param_1;
    *(u16 *) (iVar1 + 10) = param_2;
    *(u16 *) (iVar1 + 12) = param_3;
    func_020de434(2, 8, 1);
}
