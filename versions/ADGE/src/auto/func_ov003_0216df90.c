/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216fef0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026a9c(u8 *p);
extern void func_02025ba0(u8 *p);
extern s32 func_02036b54(u8 *p);

s32 func_ov003_0216df90(u8 *param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 19;
    *(u16 *)((u8 *)param_1 + 256 + 86) = 1;
    *(u8 *)(param_1 + 152) = 1;
    func_02026a9c(param_1);
    func_02025ba0(param_1);
    *(u32 *)(param_1 + 0x948) |= 1;
    return func_02036b54(param_1);
}
