/* compiler: 1.2/base */
/* func_0210bda8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern u8 data_0213eb80;

u32 func_020ecaf0(void) {
    u8 *q;
    u32 idx;
    q   = (u8 *) data_021554e8 + 0xf000;
    idx = *(u32 *) (q + 0xca4);
    return *(u32 *) ((u8 *) &data_0213eb80 + idx * 8);
}
