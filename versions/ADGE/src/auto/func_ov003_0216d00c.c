/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ef6c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02028114(u8 *p);
extern u8 func_02025ba0(u8 *p);


static inline void SwapByte(u32 v, vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

u8 func_ov003_0216d00c(u8 *p)
{
    s32 x;

    *(u16 *)(p + 0x152) = 0x8e;
    SwapByte(1, p + 0x98);
    x = func_02028114(p);
    *(u32 *)(p + 0x240) = ((u32)((((s64)(x) * (-76)) + 0x800) >> 12));
    *(u32 *)(p + 0x244) = 0x111;
    *(u32 *)(p + 0x24c) = 0xb36;
    return func_02025ba0(p);
}
