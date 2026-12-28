/* compiler: 1.2/base */
/* func_02026aac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_020303cc(u8 *param_1) {
    u8 *inner                  = *(u8 **) (param_1 + 0x9e4);
    s32 v                      = *(s32 *) (inner + 0xc);
    *(s32 *) (param_1 + 0x240) = ((s32) (((s64) (v) * (186) + 0x800) >> 12));
    *(s32 *) (param_1 + 0x244) = 0x180;
    *(s32 *) (param_1 + 0x24c) = 0xcd0;
}
