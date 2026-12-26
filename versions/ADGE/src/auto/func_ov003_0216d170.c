/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f0d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern u8 func_02025538(u8 *p);

u8 func_ov003_0216d170(u8 *param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 0;
    *(u16 *)((u8 *)param_1 + 256 + 86) = 16;
    *(param_1 + 147) = 5;
    *(param_1 + 151) = 1;
    func_02026b9c(param_1);
    return func_02025538(param_1);
}
