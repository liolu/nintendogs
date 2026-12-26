/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_02165a8c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline void SwapV(u32 v, vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

extern void func_0202674c(u8 *p);
extern u8 func_02025ba0(u8 *p);

u8 func_ov006_02163b2c(u8 *param_1)
{
    s32 k = 18;
    u8 *q = param_1 + 256;
    *(s16 *)(q + 82) = k;
    SwapV(1, param_1 + 171);
    func_0202674c(param_1);
    return func_02025ba0(param_1);
}
