/* compiler: 1.2/base */
/* func_02118218 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern void func_020e9344(void);

void func_020f8a98(void)
{
    u8 *q = data_021554e8 + 0x1000;
    void (*fp)(u32) = (void (*)(u32))func_020e9344;
    *(u32 *)(q + 0xd1c) = 17;
    fp(1);
}
