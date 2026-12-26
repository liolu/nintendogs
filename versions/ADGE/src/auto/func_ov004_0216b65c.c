/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0216d5bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02026a9c(void *p);
void func_02025ba0(void *p);
void func_ov004_0216a5a4(void *p);

void func_ov004_0216b65c(u8 *param_1)
{
    u8 *a;
    u32 v;

    *(u16 *)(param_1 + 0x152) = 0x13;
    a = param_1 + 0x93;
    v = 5;
    *(u8 *)(a) = (u8)(v);
    func_02026a9c(param_1);
    func_02025ba0(param_1);
    func_ov004_0216a5a4(param_1);
}
