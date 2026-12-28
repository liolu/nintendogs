/* compiler: 1.2/base */
/* func_02119590 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

void func_020f9e0c(s32 *param_1) {
    param_1[0xa] = param_1[0xa] + 1;
    if (param_1[0xa] > 0) {
        u8 *q                = data_021554e8 + 0x3000;
        *(u32 *) (q + 0x4d4) = 1;
    }
}
