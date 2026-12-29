/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_02078118 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

void func_020f3278(s32 a, s32 b, u16 c, u16 d) {
    u8 *q            = data_021554e8 + 0x14a8;
    q                = q + (a << 11);
    q                = q + (b << 4);
    *(u16 *) (q + 6) = c;
    *(u16 *) (q + 8) = d;
}
