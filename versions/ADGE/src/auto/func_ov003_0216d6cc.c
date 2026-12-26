/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f62c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

extern void func_02025de4(s32 a);
extern u32 func_02025908(s32 a);

void func_ov003_0216d6cc(s32 param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 332;
    SwapByte(14, (vu8 *)((u8 *)param_1 + 147));
    func_02025de4(param_1);
    func_02025908(param_1);
    SwapByte(2, (vu8 *)((u8 *)param_1 + 178)); return;
}
