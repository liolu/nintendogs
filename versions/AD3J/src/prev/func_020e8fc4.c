/* compiler: 1.2/base */
/* func_02107fd0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

s32 func_020e8fc4(void) {
    s32 r = -1;
    u8 *p = data_021554e8;
    if (*(s32 *) (p + 0xb8) == 0xd) {
        u8 *q = p + 0x900;
        r     = *(s16 *) (q + 0xb8);
    }
    return r;
}
