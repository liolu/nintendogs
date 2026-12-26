/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168474 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, u32 a);

void func_ov003_02166514(u8 *param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 0x18b;
    *(u16 *)((u8 *)param_1 + 256 + 84) = 19;
    *(u8 *)(param_1 + 151) = 1;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 7);
}
