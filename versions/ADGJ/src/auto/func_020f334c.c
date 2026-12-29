/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_020781f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

void func_020f334c(s32 param_1, s32 param_2, u16 param_3, u16 param_4) {
    u8 *q;
    q                 = data_021554e8;
    q                 = q + 0x14a8;
    q                 = q + param_1 * 0x800 + param_2 * 0x10;
    *(u16 *) (q + 10) = param_3;
    *(u16 *) (q + 12) = param_4;
}
