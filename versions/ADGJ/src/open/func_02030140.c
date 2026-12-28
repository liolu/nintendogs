/* compiler: 1.2/base */
/* func_02026820 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02030140(u8 *param_1) {
    s32 x                      = *(s32 *) (*(u8 **) (param_1 + 0x9e4) + 0xc);
    *(s32 *) (param_1 + 0x240) = (s32) (((s64) x * 205 + 0x800) >> 12);
    *(s32 *) (param_1 + 0x244) = 512;
    *(s32 *) (param_1 + 0x24c) = 3280;
}
