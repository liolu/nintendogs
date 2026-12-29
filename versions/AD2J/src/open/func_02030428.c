/* compiler: 1.2/base */
/* func_02026b08 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02030428(u8 *param_1) {
    s32 v                      = *(s32 *) (*(u8 **) (param_1 + 0x9e4) + 12);
    *(s32 *) (param_1 + 0x240) = ((s32) (((s64) (v) * (27) + 0x800) >> 12));
    *(s32 *) (param_1 + 0x244) = 0x100;
    *(s32 *) (param_1 + 0x24c) = 0xe6a;
}
