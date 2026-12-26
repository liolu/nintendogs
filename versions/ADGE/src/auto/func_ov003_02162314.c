/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02164274 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02025dc4(u8 *p);
void func_02025480(u8 *p);

void func_ov003_02162314(u8 *param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 0x15a;
    *(u16 *)((u8 *)param_1 + 256 + 86) = 1;
    param_1[147] = 18;
    param_1[151] = 1;
    param_1[158] = 2;
    func_02025dc4(param_1);
    func_02025480(param_1);
    *(u32 *)(param_1 + 0x948) = *(u32 *)(param_1 + 0x948) | 4;
}
