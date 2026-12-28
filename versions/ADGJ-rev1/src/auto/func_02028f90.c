/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02029290 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02028f90(u8 *p, u32 a, u32 b) {
    u32 z                   = 0;
    *(u8 *) (p + 0xbe)      = (u8) z;
    *(u16 *) (p + 256 + 32) = (u16) z;
    *(u16 *) (p + 240)      = (u16) a;
    *(u8 *) (p + 0xc4)      = (u8) b;
}
