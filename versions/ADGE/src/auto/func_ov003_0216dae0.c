/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216fa40 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202614c(u8 *p);
extern void func_02025964(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_0216dae0(u8 *p)
{
    u8 old;
    *(s16 *)(p + 0x152) = 0x13e;
    SwapByte(10, (vu8 *)(p + 0x93));
    func_0202614c(p);
    func_02025964(p);
    old = SwapByte(2, (vu8 *)(p + 0xb2));
    return;
}
