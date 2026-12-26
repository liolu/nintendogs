/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021648cc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u32 func_02034e44(u8 *p);
extern void func_02025da0(u8 *p);
extern u8 func_02025480(u8 *p);

u8 func_ov003_0216296c(u8 *param_1)
{
    *(u16 *)(param_1 + 256 + 82) = 288;
    *(u16 *)(param_1 + 256 + 88) = (u16)func_02034e44(param_1);
    param_1[147] = 12;
    param_1[151] = 1;
    param_1[158] = 1;
    func_02025da0(param_1);
    return func_02025480(param_1);
}
