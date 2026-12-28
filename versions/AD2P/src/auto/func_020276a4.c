/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020276b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_020276a4(u8 *p) {
    SwapByte(1, p + 0xb4);
    return;
}
