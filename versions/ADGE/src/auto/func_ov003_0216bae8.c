/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216da48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, u32 n);
void func_ov003_0216bae8(u8 *param_1)
{
    *(s16 *)(param_1 + 0x152) = 0x207;
    {
        u8 *q = param_1 + 0x97;
        u32 one = 4;
        *(u8 *)(q) = (u8)(one);
    }
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 2);
}
