/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020592b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214da84;
extern void func_02026468(u8 *p);
extern void func_02025690(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_02058f90(u8 *param_1)
{
    u32 *q;
    u32 v;

    *(u16 *)(param_1 + 0x152) = 0xf4;
    SwapByte(5, (vu8 *)(param_1 + 0x93));
    SwapByte(1, (vu8 *)(param_1 + 0x97));
    func_02026468(param_1);
    func_02025690(param_1);
    q = data_0214da84;
    v = *q * 0x10dcd + 1;
    *q = v;
    *(u32 *)(param_1 + 0x464) = (u16)((v << 16) >> 31);
}
