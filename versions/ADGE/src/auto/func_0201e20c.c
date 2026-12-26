/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e21c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020266e8(u8 *p);
extern u8 func_02025c4c(u8 *p);

static inline void SwapByte(u32 v, vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

u8 func_0201e20c(u8 *param_1)
{
    *(u16 *)(param_1 + 256 + 82) = 0x16e;
    SwapByte(4, (vu8 *)(param_1 + 151));
    func_020266e8(param_1);
    return func_02025c4c(param_1);
}
