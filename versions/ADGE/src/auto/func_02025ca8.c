/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02025cb8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_02025ca8(u8 *param_1)
{
    s32 x;
    u32 q;
    x = *(s32 *)(*(u8 **)(param_1 + 0x9e8) + 8);
    *(u32 *)(param_1 + 0x920) = (u32)(((s64)x * 7380 + 0x800) >> 12);
    q = (__typeof__(q))((u32)(param_1) + (175));
    SwapByte(2, (vu8 *)q); return;
}
