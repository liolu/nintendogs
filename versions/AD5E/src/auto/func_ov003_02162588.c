/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021644c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02026628(int p);
void func_02025ba0(int p);
void func_ov003_02162618(int p);

void func_ov003_02162588(int param_1) {
    u8 *base;
    u16 *q;
    u8 *p;
    u32 five;
    u32 two;
    u32 v;

    base      = (u8 *) param_1;
    v         = 0x10;
    q         = (u16 *) (base + 0x100);
    q[41]     = v;
    p         = base + 0x93;
    five      = 5;
    *(u8 *) p = (u8) five;
    p         = base + 0x97;
    two       = 2;
    *(u8 *) p = (u8) two;
    func_02026628(param_1);
    func_02025ba0(param_1);
    func_ov003_02162618(param_1);
}
