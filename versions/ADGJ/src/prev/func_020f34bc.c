/* compiler: 1.2/base */
/* func_02112bc0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;

s32 func_020f34bc(s32 param_1, s32 param_2) {
    u8 *p = (u8 *) (*(u32 *) &data_021554e8 + param_1 * 660);
    u8 *q = *(u8 **) (p + 0x1000 + 0xdf4);
    return ((s32) * (s16 *) (q + param_2 * 8 + 10) << 20) >> 20;
}
