/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165918 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026484(u8 *p);
extern void func_020257f4(u8 *p);
extern void func_02033e78(u8 *p);

void func_ov003_021639b8(u8 *param_1)
{
    *(u16 *)(param_1 + 256 + 82) = 147;
    *(u16 *)(param_1 + 256 + 86) = 3;
    param_1[147] = 19;
    func_02026484(param_1);
    func_020257f4(param_1);
    func_02033e78(param_1);
}
