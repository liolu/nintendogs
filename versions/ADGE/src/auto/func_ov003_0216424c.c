/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021661ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(u8 *p);
extern u8 func_02025594(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

u8 func_ov003_0216424c(u8 *p)
{
    *(s16 *)(p + 0x152) = 0x117;
    SwapByte(4, (vu8 *)(p + 0x97));
    func_020264e4(p);
    return func_02025594(p);
}
