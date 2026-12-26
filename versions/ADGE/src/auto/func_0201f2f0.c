/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201f300 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02026c14(void *p);
void func_02025a74(void *p);
void func_02023644(void *p, u32 a, u32 b);

void func_0201f2f0(u8 *param_1) {
    u8 *a;
    u32 v;

    *(u16 *) (param_1 + 0x152) = 0x11c;
    a                          = param_1 + 0x97;
    v                          = 4;
    *(u8 *) (a)                = (u8) (v);
    func_02026c14(param_1);
    func_02025a74(param_1);
    func_02023644(param_1, 53, 1);
}
