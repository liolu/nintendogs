/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167bd0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_020266e8(u8 *p);
extern u8 func_02025640(u8 *p);

static inline void SwapB(register u32 v, register vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

u8 func_ov003_02165c70(u8 *param_1)
{
    *(u16 *)(param_1 + 256 + 82) = 17;
    SwapB(7, (vu8 *)(param_1 + 147));
    SwapB(1, (vu8 *)(param_1 + 152));
    func_020266e8(param_1);
    return func_02025640(param_1);
}
