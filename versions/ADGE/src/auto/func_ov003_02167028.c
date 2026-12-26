/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168f88 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, s32 v);

void func_ov003_02167028(u8 *param_1)
{
    *(u16 *)(param_1 + 256 + 82) = 0x1c6;
    *(u16 *)(param_1 + 256 + 86) = 6;
    param_1[151] = 1;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 4);
}
