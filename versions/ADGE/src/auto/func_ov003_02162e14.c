/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164d74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(s32 a);
extern u8 func_02025594(s32 a);

u8 func_ov003_02162e14(s32 param_1)
{
    u8 uVar1;
    u8 *r;
    u32 v;

    *(u16 *)((u8 *)param_1 + 256 + 82) = 0x1e6;
    r = (u8 *)param_1 + 151;
    v = 2;
    *(u8 *)(r) = (u8)(v);
    func_020264e4(param_1);
    uVar1 = func_02025594(param_1);
    return uVar1;
}
