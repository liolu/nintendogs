/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216efe8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02026628(u8 *p);
extern u8 func_02025ba0(u8 *p);
static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}
u8 func_ov003_0216d088(u8 *p)
{
    *(u16 *)(p + 256 + 82) = 0x10;
    SwapByte(5, p + 147);
    SwapByte(2, p + 151);
    func_02026628(p);
    return func_02025ba0(p);
}
