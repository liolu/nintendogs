/* compiler: 1.2/base */
/* func_020fc880 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;

void func_020e5ad4(u32 v) {
    u8 *q                = *(u8 **) &data_02154940 + 0x3000;
    *(u32 *) (q + 0xeb0) = v;
}
