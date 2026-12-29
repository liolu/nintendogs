/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168f44 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_0202fe14(int p);
void func_0202eec4(int p);
void func_02037070(int p, int v);

void func_ov002_0216399c(int param_1) {
    u8 *base;
    u16 *q;
    u8 *p;
    u32 one;
    u32 v;

    base      = (u8 *) param_1;
    v         = 0x1cf;
    q         = (u16 *) (base + 0x100);
    q[40]     = v;
    p         = base + 0xb0;
    one       = 1;
    *(u8 *) p = (u8) one;
    func_0202fe14(param_1);
    func_0202eec4(param_1);
    func_02037070(param_1, 6);
}
