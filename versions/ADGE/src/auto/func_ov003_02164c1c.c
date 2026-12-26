/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166b7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern u8 func_02025538(u8 *p);
extern void func_02020758(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_02164c1c(u8 *p)
{
    *(u16 *)(p + 0x152) = 0x6b;
    SwapByte(14, (vu8 *)(p + 0x93));
    func_02026b9c(p);
    func_02025538(p);
    func_02020758(p);
}
