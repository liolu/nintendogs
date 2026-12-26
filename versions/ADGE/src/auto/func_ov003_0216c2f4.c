/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e254 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026a9c(u8 *);
extern u8 func_02025ba0(u8 *);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

u8 func_ov003_0216c2f4(u8 *param_1)
{
    u8 uVar1;
    *(u16 *)(param_1 + 0x152) = 0x13;
    SwapByte(6, param_1 + 152);
    func_02026a9c(param_1);
    uVar1 = func_02025ba0(param_1);
    return uVar1;
}
