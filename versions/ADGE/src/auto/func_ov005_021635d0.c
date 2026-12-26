/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_02165530 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(u8 *p);
extern u8 func_02025594(u8 *p);

u8 func_ov005_021635d0(u8 *param_1)
{
    *(u16 *)(param_1 + 0x152) = 45;
    *(u16 *)(param_1 + 0x156) = 16;
    param_1[147] = 9;
    param_1[152] = 9;
    param_1[151] = 1;
    func_020264e4(param_1);
    return func_02025594(param_1);
}
