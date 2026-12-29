/* compiler: 1.2/base */
/* func_02108b2c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern void func_020eb748(s32 a);

void func_020e9abc(s32 param_1, s32 param_2) {
    u8 *base;
    u8 *q;
    if (*(s32 *) (*(u8 **) &data_021554e8 + 0xa8) == 5) {
        func_020eb748(2);
        base                                       = *(u8 **) &data_021554e8;
        q                                          = base + 0x3f10;
        *(s32 *) (base + 0x3f10)                   = param_1;
        *(s32 *) (q + 4)                           = param_2;
        *(s32 *) (q + 8)                           = 0x5a;
        *(s32 *) (*(u8 **) &data_021554e8 + 0x2fc) = param_2;
    }
}
