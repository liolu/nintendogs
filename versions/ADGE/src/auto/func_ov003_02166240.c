/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021681a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026468(u8 *p);
extern u8 func_02025594(u8 *p);
extern void func_0202bdcc(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_02166240(u8 *p)
{
    *(u16 *)(p + 0x152) = 0xf5;
    SwapByte(1, (vu8 *)(p + 0x97));
    func_02026468(p);
    func_02025594(p);
    *(u32 *)(p + 0x484) = 1;
    func_0202bdcc(p);
}
