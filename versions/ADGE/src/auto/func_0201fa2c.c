/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201fa3c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_02023644(u8 *p, s32 a, s32 b);

void func_0201fa2c(u8 *param_1)
{
    s16 k;
    u32 v;
    u8 *q;
    vu8 *p;
    k = 0x195;
    q = param_1 + 256;
    *(s16 *)(q + 82) = k;
    p = (vu8 *)(param_1 + 151);
    v = 2;
    *(u8 *)(p) = (u8)(v);
    func_02026c14(param_1);
    func_02025538(param_1);
    func_02023644(param_1, 0x2f, 2);
}
