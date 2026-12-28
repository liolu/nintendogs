/* compiler: 1.2/base */
/* func_02026578 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_0202fe98(u8 *param_1) {
    s32 x                      = *(s32 *) (*(u8 **) (param_1 + 0x9e4) + 0xc);
    *(u32 *) (param_1 + 0x240) = (u32) (((s64) x * -74 + 0x800) >> 12);
    *(u32 *) (param_1 + 0x244) = 448;
    *(u32 *) (param_1 + 0x24c) = 0xe6a;
}
