/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_02165c34 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020266e8(u8 *);
extern u8 func_02025ba0(u8 *);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

u8 func_ov006_02163cd4(u8 *param_1)
{
    u8 uVar1;
    *(u16 *)(param_1 + 0x152) = 0x11;
    SwapByte(5, param_1 + 147);
    func_020266e8(param_1);
    uVar1 = func_02025ba0(param_1);
    return uVar1;
}
