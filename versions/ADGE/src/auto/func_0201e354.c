/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e364 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02025e24(u8 *p);
extern u8 func_02025c4c(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

u8 func_0201e354(u8 *p)
{
    *(s16 *)(p + 0x152) = 0x167;
    SwapByte(5, (vu8 *)(p + 0x93));
    func_02025e24(p);
    return func_02025c4c(p);
}
