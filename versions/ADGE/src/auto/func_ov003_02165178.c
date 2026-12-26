/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021670d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(s32 p);
extern void func_02025538(s32 p);
extern void func_02020758(s32 p);

void func_ov003_02165178(s32 param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 76;
    *(u16 *)((u8 *)param_1 + 256 + 84) = 28;
    *((u8 *)param_1 + 147) = 5;
    func_02026b9c(param_1);
    func_02025538(param_1);
    func_02020758(param_1);
}
