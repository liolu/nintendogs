/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02168b20 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, s32 v);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_02166bc0(u8 *param_1)
{
    *(u16 *)(param_1 + 0x152) = 0x218;
    SwapByte(9, (vu8 *)(param_1 + 0x98));
    SwapByte(4, (vu8 *)(param_1 + 0x97));
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 0);
}
