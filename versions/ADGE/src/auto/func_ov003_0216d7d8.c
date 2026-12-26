/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f738 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02025de4(u8 *);
extern void func_02025908(u8 *);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_0216d7d8(u8 *param_1)
{
    *(u16 *)(param_1 + 0x152) = 0x148;
    SwapByte(5, param_1 + 147);
    func_02025de4(param_1);
    func_02025908(param_1);
    SwapByte(2, param_1 + 178); return;
}
