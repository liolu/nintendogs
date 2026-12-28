/* compiler: 1.2/base */
/* func_02107fd0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;

s32 func_020e49dc(void) {
    s32 r = -1;
    u8 *p = data_02154940;
    if (*(s32 *) (p + 0xb8) == 0xd) {
        u8 *q = p + 0xb00;
        r     = *(s16 *) (q + 0x70);
    }
    return r;
}
