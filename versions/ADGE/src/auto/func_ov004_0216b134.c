/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0216d094 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02026b78(u32 p);
u32 func_02025ba0(u32 p);

static inline void SwapB(u32 v, vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

u32 func_ov004_0216b134(u32 param_1)
{
    u16 k;
    u16 m;

    k = 0x11e;
    *(u16 *)((u8 *)param_1 + 256 + 82) = k;
    m = 58;
    *(u16 *)((u8 *)param_1 + 256 + 84) = m;
    SwapB(9, (vu8 *)(param_1 + 152));
    func_02026b78(param_1);
    return func_02025ba0(param_1);
}
