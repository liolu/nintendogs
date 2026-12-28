/* compiler: 1.2/base */
/* func_02112e14 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;

u32 func_020f36f8(s32 i)
{
    u8 *r = *(u8 **)&data_021554e8 + i * 660;
    u8 *q = r + 0x1000;
    return *(u32 *)(q + 0xe04);
}
