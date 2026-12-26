/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02170310 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026928(u8 *p);
extern void func_02025b20(u8 *p);
extern void func_02033dd4(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_0216e3b0(u8 *param_1)
{
    *(u16 *)((u32)(param_1 + 256) + 82) = 20;
    SwapByte(5, (vu8 *)(param_1 + 147));
    SwapByte(1, (vu8 *)(param_1 + 152));
    func_02026928(param_1);
    func_02025b20(param_1);
    func_02033dd4(param_1);
}
