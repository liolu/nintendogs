/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216eebc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020266e8(s32 a);
extern u8 func_02025ba0(s32 a);

u8 func_ov003_0216cf5c(s32 param_1)
{
    u8 uVar1;
    u8 *r;
    u32 v;

    *(u16 *)((u8 *)param_1 + 256 + 82) = 0x11;
    r = (u8 *)param_1 + 147;
    v = 2;
    *(u8 *)(r) = (u8)(v);
    func_020266e8(param_1);
    uVar1 = func_02025ba0(param_1);
    return uVar1;
}
