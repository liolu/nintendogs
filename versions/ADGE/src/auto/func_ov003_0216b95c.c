/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216d8bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, s32 x);

static inline void SwapByte(u32 v, u8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

void func_ov003_0216b95c(u8 *p)
{
    *(u16 *)(p + 0x152) = 0x212;
    SwapByte(9, p + 152);
    SwapByte(4, p + 151);
    func_020264e4(p);
    func_02025594(p);
    func_0202d804(p, 7);
}
