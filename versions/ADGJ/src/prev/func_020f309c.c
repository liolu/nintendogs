/* compiler: 1.2/base */
/* func_02112798 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

void func_020f309c(u32 a, u32 b, u32 c) {
    u8 *q                = data_021554e8 + (a << 11) + (b << 4) + 0x1000;
    *(u32 *) (q + 0x4a8) = c;
}
