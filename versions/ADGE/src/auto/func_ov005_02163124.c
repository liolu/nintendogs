/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02165084 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02034e44(s32 p);
extern void func_020264e4(s32 p);
extern u8 func_02025594(s32 p);

u8 func_ov005_02163124(s32 param_1)
{
    u32 uVar2;

    *(u16 *)((u8 *)param_1 + 0x152) = 0x11a;
    uVar2 = func_02034e44(param_1);
    *(u16 *)((u8 *)param_1 + 0x158) = (u16)uVar2;
    ((u8 *)param_1)[151] = 4;
    func_020264e4(param_1);
    return func_02025594(param_1);
}
