/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058e4c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b54(u8 *p);
extern u8 func_02025648(u8 *p);

u8 func_02058794(u8 *param_1) {
    s16 k;
    u32 v;
    u8 *q;
    vu8 *p;
    k                   = 251;
    q                   = param_1 + 256;
    *(s16 *) (q + 0x50) = k;
    p                   = (vu8 *) (param_1 + 0xac);
    v                   = 10;
    *(u8 *) (p)         = (u8) (v);
    p                   = (vu8 *) (param_1 + 0xb0);
    v                   = 1;
    *(u8 *) (p)         = (u8) (v);
    func_02026b54(param_1);
    return func_02025648(param_1);
}
