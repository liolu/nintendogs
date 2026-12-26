/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216d694 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, s32 x);

static inline void SwapByte(u32 v, vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

void func_ov003_0216b734(u8 *p)
{
    *(u16 *)(p + 0x152) = 0x219;
    SwapByte(9, p + 0x98);
    SwapByte(4, p + 0x97);
    func_020264e4(p);
    func_02025594(p);
    func_0202d804(p, 1);
}
