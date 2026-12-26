/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0216d4dc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026984(u8 *p);
extern u8 func_02025ba0(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

u8 func_ov004_0216b57c(u8 *param_1)
{
    u8 uVar1;
    *(s16 *)(param_1 + 0x152) = 0x141;
    (void)SwapByte(1, (vu8 *)(param_1 + 0xab));
    func_02026984(param_1);
    uVar1 = func_02025ba0(param_1);
    return uVar1;
}
