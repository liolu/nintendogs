/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02165110 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern u8 func_02025594(u8 *p);

u8 func_ov005_021631b0(u8 *param_1)
{
    *(u16 *)(param_1 + 256 + 82) = 9;
    *(u16 *)(param_1 + 256 + 86) = 4;
    param_1[147] = 3;
    param_1[152] = 1;
    func_02026b9c(param_1);
    return func_02025594(param_1);
}
