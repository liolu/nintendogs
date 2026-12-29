/* compiler: 1.2/base */
/* func_02032aac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

BOOL func_0203c008(u8 *param_1, s32 param_2) {
    u32 r = 0;
    if (param_2 < 0) {
        return r;
    }
    if (param_2 >= 3) {
        return r;
    }
    return (*(u32 *) (param_1 + 0x93c) & (1 << param_2)) != 0;
}
