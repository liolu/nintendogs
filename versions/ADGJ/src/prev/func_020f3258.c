/* compiler: 1.2/base */
/* func_02112958 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;

void func_020f3258(s32 i, s32 j, u16 v) {
    u8 *q               = *(u8 **) &data_021554e8;
    q                   = q + (i << 11);
    q                   = q + (j << 4);
    q                   = q + 0x1400;
    *(u16 *) (q + 0xac) = v;
}
