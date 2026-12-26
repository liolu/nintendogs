/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167fd0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern u8 func_02025594(u8 *p);

u8 func_ov003_02166070(u8 *param_1)
{
    u8 *t;
    u32 old;
    u32 v;
    *(u16 *)((u8 *)param_1 + 256 + 82) = 254;
    t = param_1 + 151;
    v = 1;
    *(u8 *)(t) = (u8)(v);
    func_02026b9c(param_1);
    return func_02025594(param_1);
}
