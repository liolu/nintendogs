/* compiler: 1.2/base */
/* func_02025ae0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02025a88(u8 *param_1) {
    s32 v                      = *(s32 *) (*(u8 **) (param_1 + 0x9e4) + 8);
    *(s32 *) (param_1 + 0x938) = ((s32) (((s64) (v) * (0x1e6e) + 0x800) >> 12));
}
