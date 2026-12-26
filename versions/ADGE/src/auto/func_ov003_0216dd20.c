/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216fc80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026c14(u8 *p);
extern u8 func_02025538(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_0216dd20(u8 *p)
{
    *(s16 *)(p + 0x152) = 0x187;
    *(u16 *)(p + 0x156) = 1;
    SwapByte(5, (vu8 *)(p + 0x93));
    func_02026c14(p);
    func_02025538(p);
    *(u32 *)(p + 0x464) = 0x1000;
}
