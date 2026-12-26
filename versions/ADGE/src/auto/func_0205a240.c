/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a560 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02034e44(s32 p);
extern void func_02026b9c(s32 p);
extern u8 func_02025538(s32 p);

u8 func_0205a240(s32 param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 0x11f;
    *(u16 *)((u8 *)param_1 + 256 + 88) = (u16)func_02034e44(param_1);
    *((u8 *)param_1 + 151) = 1;
    func_02026b9c(param_1);
    return func_02025538(param_1);
}
