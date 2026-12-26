/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216a03c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264c4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, int n);

static inline void SwapByte(u32 v, vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

void func_ov003_021680dc(u8 *p)
{
    *(u16 *)(p + 0x152) = 0x1c5;
    SwapByte(9, p + 0x93);
    SwapByte(3, p + 0x91);
    func_020264c4(p);
    func_02025594(p);
    func_0202d804(p, 4);
}
