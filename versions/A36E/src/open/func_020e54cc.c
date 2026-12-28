/* compiler: 1.2/base */
/* func_02108b2c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern void func_020e71d0(s32 a);

void func_020e54cc(s32 param_1, s32 param_2) {
    u8 *base;
    u8 *q;
    if (*(s32 *) (*(u8 **) &data_02154940 + 0xa8) == 5) {
        func_020e71d0(2);
        base                                       = *(u8 **) &data_02154940;
        q                                          = base + 0x41cc;
        *(s32 *) (base + 0x41cc)                   = param_1;
        *(s32 *) (q + 4)                           = param_2;
        *(s32 *) (q + 8)                           = 0x5a;
        *(s32 *) (*(u8 **) &data_02154940 + 0x2fc) = param_2;
    }
}
