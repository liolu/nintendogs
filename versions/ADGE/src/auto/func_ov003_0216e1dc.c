/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0217013c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline void SwapV(u32 v, vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

extern void func_020268cc(u8 *p);
extern u8 func_02025ba0(u8 *p);

u8 func_ov003_0216e1dc(u8 *param_1)
{
    s32 k = 21;
    u8 *q = param_1 + 256;
    *(s16 *)(q + 82) = k;
    SwapV(5, param_1 + 147);
    func_020268cc(param_1);
    return func_02025ba0(param_1);
}
