/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e86c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026c14(u32 p);
extern u8 func_02025538(u32 p);

static inline u8 SwapByte(u32 v, vu8 *p) { u8 old; *(u8 *)(p) = (u8)(v); return old; }

u8 func_ov003_0216c90c(u8 *param_1)
{
    *(u16 *)(param_1 + 256 + 82) = 520;
    SwapByte(5, (vu8 *)(param_1 + 147));
    func_02026c14((u32)param_1);
    return func_02025538((u32)param_1);
}
