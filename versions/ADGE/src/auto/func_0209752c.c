/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020dfc14 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213d1a0;
extern u8 data_02154a00;

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_0209752c(void)
{
    u32 k;
    vu8 *a = (vu8 *)&data_0213d1a0;
    vu8 *b = (vu8 *)&data_02154a00;
    k = 255;
    SwapByte(1, a);
    SwapByte(k, b); return;
}
