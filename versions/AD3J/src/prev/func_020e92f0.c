/* compiler: 1.2/base */
/* func_02108318 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

u32 func_020eb44c(void);

void func_020e92f0(void) {
    u32 r;
    u8 *q;

    r = func_020eb44c();
    if (r == 1) {
        goto case13;
    }
    if (r != 2) {
        return;
    }
    q                    = data_021554e8 + 0x0;
    *(u32 *) (q + 0x988) = 18;
    return;
case13:
    q                    = data_021554e8 + 0x0;
    *(u32 *) (q + 0x988) = 13;
}
