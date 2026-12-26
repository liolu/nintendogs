/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ffd4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02037fb8(u8 *p);
extern void func_02026984(u8 *p);
extern u8 func_02025ba0(u8 *p);

u8 func_ov003_0216e074(u8 *param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = (u16)func_02037fb8(param_1);
    *(param_1 + 147) = 5;
    *(param_1 + 152) = 6;
    *(param_1 + 151) = 2;
    func_02026984(param_1);
    return func_02025ba0(param_1);
}
