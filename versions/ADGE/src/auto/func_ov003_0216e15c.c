/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021700bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_020266e8(u8 *p);
u8 func_02025ba0(u8 *p);

u8 func_ov003_0216e15c(u8 *param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 17;
    param_1[147] = 5;
    param_1[152] = 6;
    param_1[151] = 2;
    func_020266e8(param_1);
    return func_02025ba0(param_1);
}
