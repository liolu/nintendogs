/* compiler: 1.2/base */
/* func_02026514 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
void func_020264bc(u8 *param_1) {
    s32 x                      = *(s32 *) (*(u8 **) (param_1 + 0x9e4) + 0xc);
    *(s32 *) (param_1 + 0x240) = (s32) (((s64) x * -76 + 0x800) >> 12);
    *(u32 *) (param_1 + 0x244) = 0x111;
    *(u32 *) (param_1 + 0x24c) = 0xb36;
}
