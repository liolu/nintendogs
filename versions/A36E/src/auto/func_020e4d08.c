/* compiler: 1.2/base */
/* func_02108318 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;

u32 func_020e6ed4(void);

void func_020e4d08(void) {
    u32 r;
    u8 *q;

    r = func_020e6ed4();
    if (r == 1) {
        goto case13;
    }
    if (r != 2) {
        return;
    }
    q                    = data_02154940 + 0x0;
    *(u32 *) (q + 0xb40) = 18;
    return;
case13:
    q                    = data_02154940 + 0x0;
    *(u32 *) (q + 0xb40) = 13;
}
