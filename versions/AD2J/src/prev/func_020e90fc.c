/* compiler: 1.2/base */
/* func_02108114 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

void func_020e90fc(u16 param_1, u16 param_2) {
    u8 *q                = data_021554e8 + 0x3500;
    *(vu16 *) (q + 0x20) = param_1;
    q                    = data_021554e8 + 0x3500;
    *(vu16 *) (q + 0x22) = param_2;
}
