/* compiler: 1.2/base */
/* func_02108e50 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;

void func_020af754(u16 param_1) {
    u8 *iVar1;
    iVar1 = data_02153740 + 0x3c98;
    if (*(u32 *) (data_02153740 + 0x3c98) != 0) {
        *(u16 *) (iVar1 + 0x1e8) = param_1;
        *(u16 *) (iVar1 + 0x208) = param_1;
    }
}
