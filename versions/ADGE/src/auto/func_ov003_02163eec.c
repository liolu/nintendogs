/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165e4c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026484(u8 *);
extern void func_020257f4(u8 *);
extern void func_02033e78(u8 *);

void func_ov003_02163eec(u8 *param_1)
{
    u8 *pp;
    u32 vv;
    u32 old;
    *(s16 *)(param_1 + 0x152) = 0xa0;
    pp = param_1 + 0x93;
    vv = 19;
    *(u8 *)(pp) = (u8)(vv);
    func_02026484(param_1);
    func_020257f4(param_1);
    func_02033e78(param_1);
}
