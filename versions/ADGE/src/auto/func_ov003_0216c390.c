/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e2f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026bc0(u8 *p);
extern u8 func_02025538(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

u8 func_ov003_0216c390(u8 *param_1)
{
    u8 uVar1;
    *(s16 *)(param_1 + 0x152) = 0x179;
    (void)SwapByte(4, (vu8 *)(param_1 + 0x97));
    func_02026bc0(param_1);
    uVar1 = func_02025538(param_1);
    return uVar1;
}
