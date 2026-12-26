/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0208f608 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_020038a8(u32 *a, u32 b);
void func_01ffdf78(void);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_020ca574(u32 *param_1)
{
    u8 *base;
    u32 z;

    base = (u8 *)func_020038a8(param_1, 28);
    SwapByte(255, (vu8 *)base);
    z = 0;
    SwapByte(z, (vu8 *)(base + 1));
    SwapByte(z, (vu8 *)(base + 2));
    SwapByte(z, (vu8 *)(base + 3));
    *(u32 *)(base + 4) = z;
    *(u32 *)(base + 8) = (u32)base;
    *(u32 *)(base + 12) = (u32)base;
    *(u32 *)(base + 16) = z;
    *(u32 *)(base + 20) = z;
    *(u32 *)(base + 24) = (u32)func_01ffdf78;
}
