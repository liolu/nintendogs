/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ad28 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

extern void func_020264e4(s32 a);
extern u8 func_02025594(s32 a);
extern void func_02023644(s32 a, s32 b, s32 c);
extern void func_0202d804(s32 a, s32 b);

void func_ov003_02168dc8(s32 param_1)
{
    *(u16 *)((u8 *)param_1 + 256 + 82) = 0x37;
    SwapByte(4, (vu8 *)((u8 *)param_1 + 151));
    func_020264e4(param_1);
    func_02025594(param_1);
    func_02023644(param_1, 0x18, 2);
    func_0202d804(param_1, 3);
}
