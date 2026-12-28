/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201f41c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02026c94(int p);
void func_02025af4(int p);
void func_0201f51c(int p);

void func_0201f48c(int param_1) {
    u8 *base;
    u16 *q;
    u8 *p;
    u32 ten;
    u32 two;
    u32 v;

    base      = (u8 *) param_1;
    v         = 0x27;
    q         = (u16 *) (base + 0x100);
    q[41]     = v;
    p         = base + 0x93;
    ten       = 10;
    *(u8 *) p = (u8) ten;
    p         = base + 0x97;
    two       = 2;
    *(u8 *) p = (u8) two;
    func_02026c94(param_1);
    func_02025af4(param_1);
    func_0201f51c(param_1);
}
