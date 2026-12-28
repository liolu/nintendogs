/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020220a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02022098(u8 *p) {
    SwapByte(0, (u8 *) (p + 0xaa));
    return;
}
