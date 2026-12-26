/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168270 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(s32 p);
extern void func_02025594(s32 p);
extern void func_0202d804(s32 p, s32 v);

void func_ov003_02166310(s32 param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 396;
    *(u16 *)((u8 *)param_1 + 256 + 84) = 19;
    *((u8 *)param_1 + 151) = 1;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 8);
}
