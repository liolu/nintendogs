/* compiler: 1.2/base */
/* func_02108b2c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153740;
extern void func_020b1108(s32 a);

void func_020af40c(s32 param_1, s32 param_2) {
    u8 *base;
    u8 *q;
    if (*(s32 *) (*(u8 **) &data_02153740 + 0xa8) == 5) {
        func_020b1108(2);
        base                                       = *(u8 **) &data_02153740;
        q                                          = base + 0x4018;
        *(s32 *) (base + 0x4018)                   = param_1;
        *(s32 *) (q + 4)                           = param_2;
        *(s32 *) (q + 8)                           = 0x5a;
        *(s32 *) (*(u8 **) &data_02153740 + 0x2fc) = param_2;
    }
}
