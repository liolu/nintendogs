/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216ec78 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern void func_02025480(u8 *p);

void func_ov003_0216cd18(u8 *param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 145;
    *(u16 *)((u8 *)param_1 + 256 + 84) = 21;
    *(u16 *)((u8 *)param_1 + 256 + 86) = 1;
    *(u8 *)(param_1 + 147) = 8;
    *(u8 *)(param_1 + 151) = 1;
    *(u8 *)(param_1 + 152) = 6;
    func_02026b9c(param_1);
    func_02025480(param_1);
    *(u32 *)(param_1 + 0x948) |= 16;
}
