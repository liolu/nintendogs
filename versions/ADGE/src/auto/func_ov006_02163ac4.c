/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_02165a24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02026928(u8 *p);
extern u8 func_02025ba0(u8 *p);
static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}
u8 func_ov006_02163ac4(u8 *p)
{
    u32 w = 0x14;
    u8 *b = p + 256;
    *(u16 *)(b + 82) = (u16)w;
    SwapByte(1, p + 171);
    func_02026928(p);
    return func_02025ba0(p);
}
