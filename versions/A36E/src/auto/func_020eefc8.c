/* compiler: 1.2/base */
/* func_02112958 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;

void func_020eefc8(s32 i, s32 j, u16 v) {
    u8 *q               = *(u8 **) &data_02154940;
    q                   = q + (i << 11);
    q                   = q + (j << 4);
    q                   = q + 0x1600;
    *(u16 *) (q + 0x64) = v;
}
