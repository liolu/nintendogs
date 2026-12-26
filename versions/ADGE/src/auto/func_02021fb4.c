/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02021fc4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214da84;

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_02021fb4(void)
{
    SwapByte(0, data_0214da84 + 11); return;
}
