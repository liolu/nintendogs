/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a6d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02025e24(u8 *p);
extern u8 func_02025ba0(u8 *p);

static inline void SwapB(register u32 v, register vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

u8 func_0205a3b0(u8 *p)
{
    *(u16 *)(p + 0x152) = 0x167;
    SwapB(2, (vu8 *)(p + 0x93));
    func_02025e24(p);
    return func_02025ba0(p);
}
