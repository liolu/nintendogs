/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165fb8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_02026484(u8 *p);
void func_02025850(u8 *p);
void func_02033e78(u8 *p);

void func_ov003_02164058(u8 *param_1)
{
    u16 k = 151;
    u8 *q = param_1 + 256;
    *(u16 *)(q + 82) = k;
    SwapByte(19, param_1 + 147);
    func_02026484(param_1);
    func_02025850(param_1);
    func_02033e78(param_1);
}
