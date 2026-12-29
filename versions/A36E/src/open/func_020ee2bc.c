/* compiler: 1.2/base */
/* func_02111be4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern void func_020d9acc(u32, u32, u32);

void func_020ee2bc(u16 param_1, u16 param_2, u16 param_3) {
    u8 *iVar1             = (u8 *) data_02154940 + 0xb664;
    *(u32 *) (iVar1 + 4)  = 2;
    *(u16 *) (iVar1 + 8)  = param_1;
    *(u16 *) (iVar1 + 10) = param_2;
    *(u16 *) (iVar1 + 12) = param_3;
    func_020d9acc(2, 8, 1);
}
