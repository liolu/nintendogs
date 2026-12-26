/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020588c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020266e8(s32 a);
extern u8 func_02025ba0(s32 a);

u8 func_020585a8(u8 *param_1) {
    s16 k;
    u32 v;
    u8 *q;
    vu8 *p;
    k                 = 17;
    q                 = param_1 + 256;
    *(s16 *) (q + 82) = k;
    p                 = (vu8 *) (param_1 + 147);
    v                 = 5;
    *(u8 *) (p)       = (u8) (v);
    func_020266e8((s32) param_1);
    return func_02025ba0((s32) param_1);
}
