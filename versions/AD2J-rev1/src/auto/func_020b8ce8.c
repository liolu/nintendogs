/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base */
/* func_02112980 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;

void func_020b8ce8(s32 a, s32 b, u16 c, u16 d) {
    u8 *q            = data_02153740 + 0x14ac;
    q                = q + (a << 11);
    q                = q + (b << 4);
    *(u16 *) (q + 6) = c;
    *(u16 *) (q + 8) = d;
}
