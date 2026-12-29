/* compiler: 1.2/base */
/* func_020fc880 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;

void func_020ea04c(u32 v) {
    u8 *q                = *(u8 **) &data_021554e8 + 0x3000;
    *(u32 *) (q + 0xbf4) = v;
}
