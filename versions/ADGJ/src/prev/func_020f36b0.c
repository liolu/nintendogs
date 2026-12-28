/* compiler: 1.2/base */
/* func_02112dc4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u32 data_021554e8;

void func_020f36b0(s32 a, s32 b, u32 c) {
    u8 *q                      = (u8 *) (a * 660 + data_021554e8) + 0x1000;
    u8 *e                      = *(u8 **) (q + 0xdf4);
    *(u32 *) (e + b * 8 + 0xc) = c;
}
