/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021643ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02037fb8(u8 *p);
extern void func_02026984(u8 *p);
extern void func_02025ba0(u8 *p);
extern void func_ov003_021625f8(u8 *p);

void func_ov003_0216248c(u8 *param_1)
{
    *(u16 *)(param_1 + 256 + 82) = func_02037fb8(param_1);
    param_1[147] = 5;
    param_1[152] = 9;
    func_02026984(param_1);
    func_02025ba0(param_1);
    func_ov003_021625f8(param_1);
}
