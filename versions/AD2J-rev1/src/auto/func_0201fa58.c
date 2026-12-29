/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201fa84 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02026bcc(int p);
void func_020254f0(int p);
void func_02023610(int p, int a, int b);

void func_0201fa58(int param_1) {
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
    func_02026bcc(param_1);
    func_020254f0(param_1);
    func_02023610(param_1, 0x2f, 2);
}
