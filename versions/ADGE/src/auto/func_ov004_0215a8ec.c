/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_0215c84c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov004_0216e3c0;

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov004_0215a8ec(void)
{
    u8 *g = data_ov004_0216e3c0;
    u32 r = (s8)*g;
    if (r == 2) {
        u8 *q = g + 0x3000;
        r = SwapByte(1, (vu8 *)(q + 0x6cc));
    }
    return;
}
