/* compiler: 1.2/base */
/* func_02112978 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;

void func_020eefe8(s32 a, s32 b, u16 c, u16 d) {
    u8 *q            = data_02154940 + 0x1660;
    q                = q + (a << 11);
    q                = q + (b << 4);
    *(u16 *) (q + 6) = c;
    *(u16 *) (q + 8) = d;
}
