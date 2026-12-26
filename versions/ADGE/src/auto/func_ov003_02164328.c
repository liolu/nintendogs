/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166288 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u16 func_02034e44(u8 *p);
extern void func_02026b9c(u8 *p);
extern void func_02025538(u8 *p);
void func_ov003_02164328(u8 *param_1)
{
    *(u16 *)(param_1 + 0x152) = 0x111;
    *(u16 *)(param_1 + 0x158) = func_02034e44(param_1);
    param_1[147] = 5;
    param_1[151] = 1;
    param_1[152] = 1;
    func_02026b9c(param_1);
    func_02025538(param_1);
    param_1[178] = 1;
}
