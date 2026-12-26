/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020256a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline u32 SwapV(u32 v, vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
    return v;
}

void func_02025690(u8 *p)
{
    s32 v = *(s32 *)(*(u8 **)(p + 0x9e8) + 8);
    *(u32 *)(p + 0x920) = (u32)(((s64)v * 0x1338 + 0x800) >> 12);
    SwapV(1, (vu8 *)(p + 0xaf));
}
