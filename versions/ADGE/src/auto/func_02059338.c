/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02059658 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

void func_02059338(u8 *param_1)
{
    u32 *q;
    u32 v;

    *(u16 *)(param_1 + 0x152) = 0xed;
    SwapByte(1, (vu8 *)(param_1 + 151));
    func_02026468(param_1);
    func_02025690(param_1);
    q = data_0214da84;
    v = *q * 0x10dcd + 1;
    *q = v;
    *(u32 *)(param_1 + 0x464) = (u16)((v << 16) >> 31);
}
