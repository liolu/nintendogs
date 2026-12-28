/* compiler: 1.2/base */
/* func_0210e260 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;

u32 func_020eef2c(void) {
    u32 r = 0;
    u32 p = *(u32 *) &data_021554e8;
    if (*(u32 *) (p + 0xb8) == 0x25) {
        r = *(u32 *) (p + 0xc4);
    }
    return r;
}
