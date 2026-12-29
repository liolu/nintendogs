/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201fa84 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02030544(int p);
void func_0202ee68(int p);
void func_0202cf88(int p, int a, int b);

void func_020293d0(int param_1) {
    u8 *base;
    u16 *q;
    u8 *p;
    u32 two;
    u32 v;

    base      = (u8 *) param_1;
    v         = 0x194;
    q         = (u16 *) (base + 0x100);
    q[40]     = v;
    p         = base + 0xb0;
    two       = 2;
    *(u8 *) p = (u8) two;
    func_02030544(param_1);
    func_0202ee68(param_1);
    func_0202cf88(param_1, 0x2f, 2);
}
