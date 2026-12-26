/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021657a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026468(u8 *p);
extern void func_02025538(u8 *p);
extern void func_02033e78(u8 *p);
extern void func_ov003_0216bfc4(u8 *p);

static inline void SwapByte(u32 v, vu8 *p)
{
    *(u8 *)(p) = (u8)(v);
}

void func_ov003_02163844(u8 *p)
{
    *(u16 *)(p + 0x152) = 0;
    *(u16 *)(p + 0x154) = 0x31;
    *(u16 *)(p + 0x156) = 0x12;
    SwapByte(7, p + 0x93);
    SwapByte(9, p + 0x98);
    func_02026468(p);
    func_02025538(p);
    func_02033e78(p);
    func_ov003_0216bfc4(p);
}
