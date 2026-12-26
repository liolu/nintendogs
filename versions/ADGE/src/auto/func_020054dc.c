/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020054ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_020054dc(void *p, u8 a, u8 b)
{
    vu8 *t;
    vu8 *u;
    u8 old;
    t = (vu8 *)(*(u32 *)((u8 *)p + 0x74) + 2);
    *(u8 *)(t) = (u8)(a);
    u = (vu8 *)(*(u32 *)((u8 *)p + 0x74) + 3);
    *(u8 *)(u) = (u8)(b);
    return;
}
