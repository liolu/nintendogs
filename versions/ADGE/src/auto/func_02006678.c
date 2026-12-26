/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02006688 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214d624[];

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_02006678(void)
{
    u32 v = 0xff;
    u16 z;
    vu8 *p = data_0214d624;
    vu8 *q = p + 1;
    u8 r;
    SwapByte(v, p);
    z = 0;
    r = SwapByte(v, q);
    *(vu16 *)(p + 2) = z;
    return;
}
