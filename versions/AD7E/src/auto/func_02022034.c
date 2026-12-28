/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02022044 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02022034(void) {
    SwapByte(0, ((u8 *) data_0214fb88) + 11);
    return;
}
