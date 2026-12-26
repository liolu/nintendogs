/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216da8c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, u32 a);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_0216bb2c(u8 *param_1)
{
    *(u16 *)(param_1 + 256 + 82) = 0x206;
    SwapByte(4, (vu8 *)(param_1 + 151));
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 1);
}
