/* compiler: 1.2/base */
/* func_020fc898 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215b8b4;

void func_020eb270(u32 param_1) {
    u8 *q                 = data_0215b8b4 + 0x1000;
    *(vu32 *) (q + 0xc5c) = param_1;
}
