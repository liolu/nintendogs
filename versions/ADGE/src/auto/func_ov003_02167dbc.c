/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169d1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_020264c4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, u32 n);
void func_ov003_02167dbc(u8 *param_1)
{
    *(s16 *)(param_1 + 0x152) = 0x71;
    {
        u8 *q = param_1 + 0x92;
        u32 one = 3;
        *(u8 *)(q) = (u8)(one);
    }
    func_020264c4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 6);
}
