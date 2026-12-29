/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201f300 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02026704(void *p);
void func_02025c04(void *p);
void func_02023610(void *p, u32 a, u32 b);

void func_0205a094(u8 *param_1) {
    u8 *a;
    u32 v;

    *(u16 *) (param_1 + 0x150) = 0x12;
    a                          = param_1 + 0xac;
    v                          = 7;
    *(u8 *) (a)                = (u8) (v);
    func_02026704(param_1);
    func_02025c04(param_1);
    func_02023610(param_1, 54, 1);
}
