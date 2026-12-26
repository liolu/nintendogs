/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166f20 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02026b9c(u8 *p);
u32 func_02025538(u8 *p);
void func_02020758(u8 *p);

void func_ov003_02164fc0(u8 *param_1)
{
    *(u16 *)(param_1 + 0x152) = 78;
    *(u16 *)(param_1 + 0x154) = 26;
    *(u8 *)(param_1 + 0x93) = 5;
    func_02026b9c(param_1);
    func_02025538(param_1);
    func_02020758(param_1);
}
