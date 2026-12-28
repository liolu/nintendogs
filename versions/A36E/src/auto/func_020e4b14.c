/* compiler: 1.2/base */
/* func_02108114 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;

void func_020e4b14(u16 param_1, u16 param_2) {
    u8 *q                = data_02154940 + 0x3600;
    *(vu16 *) (q + 0xd8) = param_1;
    q                    = data_02154940 + 0x3600;
    *(vu16 *) (q + 0xda) = param_2;
}
