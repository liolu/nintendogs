/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02165158 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(s32 a);
extern u8 func_02025594(s32 p);

u8 func_ov005_021631f8(s32 param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 1;
    *(u16 *)((u8 *)param_1 + 256 + 86) = 4;
    *((u8 *)param_1 + 147) = 9;
    *((u8 *)param_1 + 151) = 4;
    func_02026b9c(param_1);
    return func_02025594(param_1);
}
