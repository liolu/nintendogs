/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167f9c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern u8 func_02025594(u8 *p);

static inline void SwapOne(u8 *p)
{
    u32 v = 1;
    *(u8 *)(p) = (u8)(v);
}

u8 func_ov003_0216603c(u8 *param_1)
{
    *(u16 *)(param_1 + 0x152) = 0xff;
    SwapOne(param_1 + 151);
    func_02026b9c(param_1);
    return func_02025594(param_1);
}
