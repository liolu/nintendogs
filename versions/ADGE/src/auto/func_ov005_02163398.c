/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_021652f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(u8 *p);
extern u8 func_02025594(u8 *p);

u8 func_ov005_02163398(u8 *param_1)
{
    u8 *r;
    u32 v;

    *(u16 *)(param_1 + 256 + 82) = 9;
    r = param_1 + 147;
    v = 3;
    *(u8 *)(r) = (u8)(v);
    func_020264e4(param_1);
    return func_02025594(param_1);
}
