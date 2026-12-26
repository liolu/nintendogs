/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169f28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_020264c4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, s32 a);

void func_ov003_02167fc8(u8 *param_1)
{
    *(u16 *)(param_1 + 256 + 82) = 0x1db;
    param_1[145] = 3;
    func_020264c4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 8);
}
