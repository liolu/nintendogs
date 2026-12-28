/* compiler: 1.2/base */
/* func_02064590 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214f2c8;
extern s32 func_02095144(u32, u32, u32);

s32 func_0209532c(u32 param_1, u32 param_2) {
    s32 iVar1;
    iVar1 = func_02095144(param_1, param_2, 0x1900);
    if (iVar1 == 0) {
        *(s16 *) ((u8 *) data_0214f2c8 + 0x16) = 0;
    }
    return iVar1;
}
