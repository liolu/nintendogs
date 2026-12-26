/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02028184 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_02028174(int param_1)
{
    vu8 *ptr = (vu8 *)(param_1 + 0xd2);
    SwapByte(1, ptr); return;
}
