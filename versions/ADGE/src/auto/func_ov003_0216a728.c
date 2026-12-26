/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216c688 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);
extern void func_0202d804(u8 *p, u32 v);

void func_ov003_0216a728(u8 *param_1)
{
    *(u16 *)(param_1 + 256 + 82) = 0x71;
    *(u16 *)(param_1 + 256 + 84) = 0x30;
    param_1[147] = 9;
    param_1[152] = 9;
    param_1[151] = 3;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_02023644(param_1, 6, 1);
    func_0202d804(param_1, 6);
}
