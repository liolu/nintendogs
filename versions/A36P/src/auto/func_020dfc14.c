/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020dfc14 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_020dfc14(void) {
    u32 k;
    u8 *a = (u8 *) &data_02144a74;
    u8 *b = (u8 *) &data_0215b228;
    k     = 255;
    SwapByte(1, a);
    SwapByte(k, b);
    return;
}
