/* compiler: 1.2/base */
/* func_02119590 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;

void func_020f5ae4(s32 *param_1) {
    param_1[0xa] = param_1[0xa] + 1;
    if (param_1[0xa] > 0) {
        u8 *q                = data_02154940 + 0x3000;
        *(u32 *) (q + 0x68c) = 1;
    }
}
