/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021666ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02034e44(u8 *p);
extern void func_02026b9c(u8 *p);
extern u8 func_02025538(u8 *p);

u8 func_ov003_0216474c(u8 *param_1)
{
    u32 r;
    *(u16 *)((u8 *)param_1 + 256 + 82) = 0x163;
    r = func_02034e44(param_1);
    *(u16 *)((u8 *)param_1 + 256 + 88) = (u16)r;
    *(param_1 + 147) = 3;
    *(param_1 + 151) = 2;
    func_02026b9c(param_1);
    return func_02025538(param_1);
}
