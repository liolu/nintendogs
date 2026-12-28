/* compiler: 1.2/base */
/* func_02108e50 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;

void func_020e581c(u16 param_1) {
    u8 *iVar1;
    iVar1 = data_02154940 + 0x3e4c;
    if (*(u32 *) (data_02154940 + 0x3e4c) != 0) {
        *(u16 *) (iVar1 + 0x1e8) = param_1;
        *(u16 *) (iVar1 + 0x208) = param_1;
    }
}
