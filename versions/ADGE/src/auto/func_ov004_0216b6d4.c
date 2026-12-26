/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0216d634 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020265c8(s32 p);
extern void func_02025ba0(s32 p);
extern void func_ov004_0216a5a4(s32 p);

void func_ov004_0216b6d4(s32 param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 16;
    *(u16 *)((u8 *)param_1 + 256 + 86) = 18;
    ((u8 *)param_1)[151] = 2;
    func_020265c8(param_1);
    func_02025ba0(param_1);
    func_ov004_0216a5a4(param_1);
}
