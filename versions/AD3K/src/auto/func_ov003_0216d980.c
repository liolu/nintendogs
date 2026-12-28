/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f8e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_020215c4(int p);
void func_02020674(int p);
void func_02028bf4(int p, int v);

void func_ov003_0216d980(int param_1) {
    u8 *base;
    u16 *q;
    u8 *p;
    u32 four;
    u32 v;

    base      = (u8 *) param_1;
    v         = 0x215;
    q         = (u16 *) (base + 0x100);
    q[41]     = v;
    p         = base + 0x97;
    four      = 4;
    *(u8 *) p = (u8) four;
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028bf4(param_1, 1);
}
