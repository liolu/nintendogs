/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168f44 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_020264e4(int p);
void func_02025594(int p);
void func_0202d804(int p, int v);

void func_ov003_02167004(int param_1) {
    u8 *base;
    u16 *q;
    u8 *p;
    u32 one;
    u32 v;

    base      = (u8 *) param_1;
    v         = 0x1ce;
    q         = (u16 *) (base + 0x100);
    q[41]     = v;
    p         = base + 0x97;
    one       = 1;
    *(u8 *) p = (u8) one;
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 5);
}
