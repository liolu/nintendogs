/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020589d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02026b9c(void *p);
void func_02025538(void *p);
void func_02023644(void *p, u32 a, u32 b);

void func_020586b4(u8 *param_1) {
    u8 *a;
    u32 v;

    *(u16 *) (param_1 + 0x152) = 0;
    a                          = param_1 + 0x93;
    v                          = 5;
    *(u8 *) (a)                = (u8) (v);
    func_02026b9c(param_1);
    func_02025538(param_1);
    func_02023644(param_1, 60, 1);
}
