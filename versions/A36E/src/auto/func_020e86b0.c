/* compiler: 1.2/base */
/* func_0210bda8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern u8 data_0214298c;

u32 func_020e86b0(void) {
    u8 *q;
    u32 idx;
    q   = (u8 *) data_02154940 + 0xf000;
    idx = *(u32 *) (q + 0xf60);
    return *(u32 *) ((u8 *) &data_0214298c + idx * 8);
}
