/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02025434 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
static inline u8 SwapAt(u8 *base)
{
    u8 *p;
    u32 v;
    u8 old;
    p = (__typeof__(p))((u32)(base) + (175));
    v = 1;
    *(u8 *)(p) = (u8)(v);
    return old;
}
void func_02025424(u8 *o)
{
    s32 v = *(s32 *)(*(u8 **)(o + 0x9e8) + 8);
    *(s32 *)(o + 0x920) = ((s32)(((s64)(v) * (2706) + 0x800) >> 12));
    SwapAt(o); return;
}
