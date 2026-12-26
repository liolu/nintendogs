/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166d10 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(s32 a);
extern void func_02025538(s32 a);
extern void func_02020758(s32 a);

void func_ov003_02164db0(s32 param_1)
{
    u32 v;
    u8 *r;
    *(u16 *)((u8 *)param_1 + 256 + 82) = 105;
    r = (u8 *)param_1 + 147;
    v = 13;
    *(u8 *)(r) = (u8)(v);
    func_02026b9c(param_1);
    func_02025538(param_1);
    func_02020758(param_1);
}
