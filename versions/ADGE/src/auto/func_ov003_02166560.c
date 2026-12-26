/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021684c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(s32 a);
extern void func_02025594(s32 a);
extern void func_0202d804(s32 a, u32 b);

void func_ov003_02166560(s32 param_1)
{
    u32 v;
    u8 *r;
    *(u16 *)((u8 *)param_1 + 256 + 82) = 0x18b;
    *(u16 *)((u8 *)param_1 + 256 + 84) = 19;
    r = (u8 *)param_1 + 151;
    v = 1;
    *(u8 *)(r) = (u8)(v);
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 7);
}
