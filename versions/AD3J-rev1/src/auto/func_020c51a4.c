/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0208f840 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_020c51a4(void *p, u8 v) {
    SwapByte(v, (u8 *) ((u8 *) p + 0x23));
    return;
}
