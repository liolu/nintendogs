/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0216cf30 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

extern void func_02026b78(s32 a);
extern u8 func_02025538(s32 a);

u8 func_ov004_0216afd0(s32 param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 0x11e;
    *(u16 *)((u8 *)param_1 + 256 + 84) = 58;
    SwapByte(1, (vu8 *)((u8 *)param_1 + 151));
    func_02026b78(param_1);
    return func_02025538(param_1);
}
