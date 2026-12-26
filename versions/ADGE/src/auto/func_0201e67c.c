/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e68c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u32 func_02034e44(u8 *p);
extern void func_02026c14(u8 *p);
extern void func_02025a74(u8 *p);

void func_0201e67c(u8 *param_1)
{
    u32 uVar1;
    *(u16 *)(param_1 + 256 + 82) = 0x162;
    uVar1 = func_02034e44(param_1);
    *(u16 *)(param_1 + 256 + 88) = (u16)uVar1;
    param_1[147] = 5;
    param_1[151] = 2;
    func_02026c14(param_1);
    func_02025a74(param_1);
    *(u32 *)(param_1 + 0x464) = 1;
}
