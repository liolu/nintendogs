/* compiler: 1.2/base */
/* func_02107eec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;

u32 func_020e8eec(void) {
    u32 p;
    u32 r;
    u8 *q;
    p = data_021554e8;
    r = 0;
    if (*(u32 *) (p + 0xb8) == 2) {
        q = (u8 *) p + 0x1000;
        r = *(u32 *) (q + 0xd18);
    }
    return r;
}
