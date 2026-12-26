/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165d54 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026484(s32 a);
extern void func_020257f4(s32 a);
extern void func_02033e78(s32 a);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_02163df4(s32 param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 145;
    *(u16 *)((u8 *)param_1 + 256 + 86) = 20;
    SwapByte(19, (vu8 *)(param_1 + 147));
    func_02026484(param_1);
    func_020257f4(param_1);
    func_02033e78(param_1);
}
