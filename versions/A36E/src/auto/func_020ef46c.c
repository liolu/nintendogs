/* compiler: 1.2/base */
/* func_02112e14 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;

u32 func_020ef46c(s32 i) {
    u8 *r = *(u8 **) &data_02154940 + i * 660;
    u8 *q = r + 0x1000;
    return *(u32 *) (q + 0xe04);
}
