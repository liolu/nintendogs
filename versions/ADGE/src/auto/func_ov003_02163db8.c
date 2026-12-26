/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165d18 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02026484(u8 *p);
extern void func_020257f4(u8 *p);
extern void func_02033e78(u8 *p);
void func_ov003_02163db8(u8 *param_1)
{
    u32 old;
    u32 v;
    u8 *t = param_1 + 147;
    v = 20;
    *(u16 *)(param_1 + 0x152) = 0x91;
    *(u8 *)(t) = (u8)(v);
    func_02026484(param_1);
    func_020257f4(param_1);
    func_02033e78(param_1);
}
