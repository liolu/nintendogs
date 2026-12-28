/* compiler: 1.2/base */
/* func_02112a30 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

s32 func_020f332c(s32 a, s32 b) {
    u8 *q = data_021554e8 + 0x1400;
    return *(s16 *) (q + a * 0x800 + b * 0x10 + 0xb4);
}
