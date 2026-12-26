/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167f68 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

extern void func_02026b9c(s32 a);
extern u8 func_02025594(s32 a);

u8 func_ov003_02166008(s32 param_1)
{
    *(u16 *)((u8 *)param_1 + 338) = 0x100;
    SwapByte(1, (vu8 *)(param_1 + 0x97));
    func_02026b9c(param_1);
    return func_02025594(param_1);
}
