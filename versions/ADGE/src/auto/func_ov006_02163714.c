/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_02165674 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202674c(u8 *);
extern u8 func_02025ba0(u8 *);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

u8 func_ov006_02163714(u8 *param_1)
{
    u8 uVar1;
    *(u16 *)(param_1 + 0x152) = 0x12;
    SwapByte(1, param_1 + 171);
    func_0202674c(param_1);
    uVar1 = func_02025ba0(param_1);
    return uVar1;
}
