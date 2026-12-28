/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02023264 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02023254(int param_1) {
    u8 *ptr = (u8 *) (param_1 + 0xd2);
    SwapByte(1, ptr);
    return;
}
