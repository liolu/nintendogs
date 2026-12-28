/* compiler: 1.2/base */
/* func_02112798 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;

void func_020eee24(u32 a, u32 b, u32 c) {
    u8 *q                = data_02154940 + (a << 11) + (b << 4) + 0x1000;
    *(u32 *) (q + 0x660) = c;
}
