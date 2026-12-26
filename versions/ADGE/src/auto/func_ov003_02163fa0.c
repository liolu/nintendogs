/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165f00 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026484(u8 *p);
extern void func_020257f4(u8 *p);
extern void func_02033e78(u8 *p);
static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_02163fa0(u8 *p)
{
    *(u16 *)(p + 0x152) = 0x99;
    SwapByte(19, (vu8 *)(p + 0x93));
    func_02026484(p);
    func_020257f4(p);
    func_02033e78(p);
}
