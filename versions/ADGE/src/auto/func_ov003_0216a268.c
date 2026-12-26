/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216c1c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, s32 v);

void func_ov003_0216a268(u8 *param_1)
{
    *(u16 *)(param_1 + 256 + 82) = 1;
    *(u16 *)(param_1 + 256 + 84) = 0x30;
    param_1[147] = 9;
    param_1[152] = 9;
    param_1[151] = 3;
    func_02026b9c(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 0);
}
