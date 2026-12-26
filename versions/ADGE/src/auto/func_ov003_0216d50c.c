/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f46c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern u8 func_02025ba0(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

u8 func_ov003_0216d50c(u8 *param_1)
{
    *(u16 *)(param_1 + 256 + 82) = 0x151;
    SwapByte(10, (vu8 *)(param_1 + 147));
    func_02026b9c(param_1);
    return func_02025ba0(param_1);
}
