/* compiler: 1.2/base */
/* func_020f1e38 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;

u32 func_02003a34(void);

void func_020cf694(u32 param_1) {
    u8 *p;
    u8 *q;

    if (*(s32 *) (p + 0xab4) != -1) {
        goto store_b;
    }
    if (func_02003a34() == 0) {
        return;
    }
    q                    = data_02154940 + 0x3000;
    *(u32 *) (q + 0x68c) = 1;
    return;
store_b:
    q                    = data_02154940 + 0x3000;
    *(u32 *) (q + 0x68c) = 1;
}
