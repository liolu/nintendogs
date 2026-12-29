/* compiler: 1.2/base */
/* func_020268dc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_020301fc(u8 *param_1) {
    s32 v                      = *(s32 *) (*(u8 **) (param_1 + 0x9e4) + 12);
    *(s32 *) (param_1 + 0x240) = ((s32) (((s64) (v) * (280) + 0x800) >> 12));
    *(s32 *) (param_1 + 0x244) = 0x300;
    *(s32 *) (param_1 + 0x24c) = 0xcd0;
}
