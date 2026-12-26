/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e9258 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern vu8 data_027c0bb4;

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_020faf5c(u8 param_1)
{
    SwapByte(param_1, &data_027c0bb4); return;
}
