/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167acc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02037fb8(u8 *p);
extern void func_02026984(u8 *p);
extern s32 func_02025640(u8 *p);

s32 func_ov003_02165b6c(u8 *param_1)
{
    u32 r;
    r = func_02037fb8(param_1);
    *(u16 *)((u8 *)param_1 + 256 + 82) = (u16)r;
    *(u8 *)(param_1 + 147) = 7;
    *(u8 *)(param_1 + 152) = 1;
    func_02026984(param_1);
    return func_02025640(param_1);
}
