/* compiler: 1.2/base */
/* func_02064590 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021500d8;
extern s32 func_02064418(u32, u32, u32);

s32 func_020645f8(u32 param_1, u32 param_2) {
    s32 iVar1;
    iVar1 = func_02064418(param_1, param_2, 0xf00);
    if (iVar1 == 0) {
        *(s16 *) ((u8 *) data_021500d8 + 0x16) = 0;
    }
    return iVar1;
}
