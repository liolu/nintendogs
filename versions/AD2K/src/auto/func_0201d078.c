/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0201d088 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_0201d078(void) {
    SwapByte(1, ((u8 *) data_02151e84) + 11);
    return;
}
