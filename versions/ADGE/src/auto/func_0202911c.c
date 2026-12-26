/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020293d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
void func_0202911c(u8 *p, u16 a, u8 b)
{
    p[168] = 1;
    *(u16 *)(p + 256 + 18) = 0;
    *(u16 *)(p + 240) = a;
    p[165] = b;
}
