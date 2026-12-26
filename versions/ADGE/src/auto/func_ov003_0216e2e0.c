/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02170240 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026504(u8 *p);
extern u32 func_02025b20(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_0216e2e0(u8 *p)
{
    *(u16 *)(p + 0x152) = 0x8e;
    SwapByte(5, (vu8 *)(p + 0x93));
    SwapByte(1, (vu8 *)(p + 0x98));
    func_02026504(p);
    func_02025b20(p);
}
