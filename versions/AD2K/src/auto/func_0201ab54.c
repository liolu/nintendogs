/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201ab64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02021cf4(int p);
void func_02020618(int p);
void func_0201e724(int p, int a, int b);

void func_0201ab54(int param_1) {
    u8 *base;
    u16 *q;
    u8 *p;
    u32 two;
    u32 v;

    base      = (u8 *) param_1;
    v         = 0x194;
    q         = (u16 *) (base + 0x100);
    q[41]     = v;
    p         = base + 0x97;
    two       = 2;
    *(u8 *) p = (u8) two;
    func_02021cf4(param_1);
    func_02020618(param_1);
    func_0201e724(param_1, 0x2f, 1);
}
