/* compiler: 1.2/base */
/* func_02112a30 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;

s32 func_020ef09c(s32 a, s32 b) {
    u8 *q = data_02154940 + 0x1600;
    return *(s16 *) (q + a * 0x800 + b * 0x10 + 0x6c);
}
