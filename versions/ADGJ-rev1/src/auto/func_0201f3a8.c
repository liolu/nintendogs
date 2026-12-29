/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201f3b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02026bcc(int p);
void func_02025a2c(int p);
void func_0201f4c8(int p);

void func_0201f3a8(int param_1) {
    u8 *base;
    u16 *q;
    u8 *p;
    u32 ten;
    u32 two;
    u32 v;

    base      = (u8 *) param_1;
    v         = 0x29;
    q         = (u16 *) (base + 0x100);
    q[40]     = v;
    p         = base + 0xac;
    ten       = 10;
    *(u8 *) p = (u8) ten;
    p         = base + 0xb0;
    two       = 2;
    *(u8 *) p = (u8) two;
    func_02026bcc(param_1);
    func_02025a2c(param_1);
    func_0201f4c8(param_1);
}
