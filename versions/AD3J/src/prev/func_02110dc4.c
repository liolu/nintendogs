/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e9258 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern vu8 data_027c0c5c;

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_02110dc4(u8 param_1) {
    SwapByte(param_1, &data_027c0c5c);
    return;
}
