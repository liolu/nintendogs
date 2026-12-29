/* compiler: 1.2/base */
/* func_021083c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern u32 data_02154a94;

void func_020e4da4(u32 param_1) {
    u8 *p = *(u8 **) &data_02154940;
    if (*(u32 *) (*(u8 **) &data_02154940 + 0xb8) == 2) {
        u8 *q               = *(u8 **) &data_02154a94;
        *(u32 *) (q + 0x48) = 1;
    }
    *(u32 *) (*(u8 **) &data_02154940 + 0xff8c) = param_1;
}
