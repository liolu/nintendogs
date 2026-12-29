/* compiler: 1.2/base */
/* func_02044a6c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a674;

s32 func_0204dd88(s32 param_1, s32 param_2) {
    u8 *base = (u8 *) data_0214a674;
    if (*(s8 *) (base + param_1 + 22) != 0) {
        u8 *q = base + 0x64c4;
        return (s32) (q + param_1 * 1280 + param_2 * 64);
    }
    return 0;
}
