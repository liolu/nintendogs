/* compiler: 1.2/base */
/* func_02112bf0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;

s32 func_020f34e8(s32 a, s32 b) {
    u8 *q = (u8 *) (a * 660 + data_021554e8) + 0x1000;
    u8 *e = *(u8 **) (q + 0xdf4);
    return ((s32) * (s16 *) (e + b * 8 + 8) << 20) >> 20;
}
