/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201f300 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_0203007c(void *p);
void func_0202f57c(void *p);
void func_0202cf88(void *p, u32 a, u32 b);

void func_020639c8(u8 *param_1) {
    u8 *a;
    u32 v;

    *(u16 *) (param_1 + 0x150) = 0x12;
    a                          = param_1 + 0xac;
    v                          = 7;
    *(u8 *) (a)                = (u8) (v);
    func_0203007c(param_1);
    func_0202f57c(param_1);
    func_0202cf88(param_1, 54, 1);
}
