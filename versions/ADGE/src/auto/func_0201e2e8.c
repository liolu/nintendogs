/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e2f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02025e24(u8 *p);
extern u8 func_02025c4c(u8 *p);
u8 func_0201e2e8(u8 *param_1)
{
    u8 uVar1;
    u32 old;
    u32 v;
    u8 *t;
    *(u16 *)(param_1 + 0x152) = 0x169;
    t = param_1 + 147;
    v = 5;
    *(u8 *)(t) = (u8)(v);
    func_02025e24(param_1);
    uVar1 = func_02025c4c(param_1);
    return uVar1;
}
