/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov006_02165988 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202674c(u8 *p);
extern u8 func_02025ba0(u8 *p);

u8 func_ov006_02163a28(u8 *param_1)
{
    s16 k;
    u32 v;
    u8 *q;
    vu8 *p;
    k = 18;
    q = param_1 + 256;
    *(s16 *)(q + 82) = k;
    p = (vu8 *)(param_1 + 171);
    v = 1;
    *(u8 *)(p) = (u8)(v);
    func_0202674c(param_1);
    return func_02025ba0(param_1);
}
