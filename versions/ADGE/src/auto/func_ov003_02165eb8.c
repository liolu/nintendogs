/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167e18 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *);
extern u8 func_02025594(u8 *);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

u8 func_ov003_02165eb8(u8 *param_1)
{
    u8 uVar1;
    *(u16 *)(param_1 + 0x152) = 0x105;
    SwapByte(10, param_1 + 147);
    SwapByte(1, param_1 + 151);
    func_02026b9c(param_1);
    uVar1 = func_02025594(param_1);
    return uVar1;
}
