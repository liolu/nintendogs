/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216cb28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);
extern void func_0202d804(u8 *p, u32 v);

void func_ov003_0216abc8(u8 *param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 79;
    *(u8 *)(param_1 + 147) = 9;
    *(u8 *)(param_1 + 152) = 9;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_02023644(param_1, 4, 1);
    func_0202d804(param_1, 4);
}
