/* compiler: 1.2/base */
/* func_020f1e38 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

u32 func_020039d0(void);

void func_0211987c(u32 param_1) {
    u8 *p;
    u8 *q;

    if (*(s32 *) (p + 0x8fc) != -1) {
        goto store_b;
    }
    if (func_020039d0() == 0) {
        return;
    }
    q                    = data_021554e8 + 0x3000;
    *(u32 *) (q + 0x4d4) = 1;
    return;
store_b:
    q                    = data_021554e8 + 0x3000;
    *(u32 *) (q + 0x4d4) = 1;
}
