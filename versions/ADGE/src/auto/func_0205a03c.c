/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a35c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02034e44(u8 *p);
extern void func_02026b9c(u8 *p);
extern s32 func_02025538(u8 *p);

s32 func_0205a03c(u8 *param_1)
{
    s32 r;
    *(u16 *)((u8 *)param_1 + 256 + 82) = 0x11f;
    r = func_02034e44(param_1);
    *(u16 *)((u8 *)param_1 + 256 + 88) = (u16)r;
    *(u8 *)(param_1 + 151) = 1;
    func_02026b9c(param_1);
    return func_02025538(param_1);
}
