/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216487c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02025da0(u8 *p);
extern s32 func_02025480(u8 *p);

s32 func_ov003_0216291c(u8 *param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 0x15a;
    *(u16 *)((u8 *)param_1 + 256 + 86) = 1;
    *(u8 *)(param_1 + 147) = 12;
    *(u8 *)(param_1 + 151) = 1;
    *(u8 *)(param_1 + 158) = 1;
    func_02025da0(param_1);
    return func_02025480(param_1);
}
