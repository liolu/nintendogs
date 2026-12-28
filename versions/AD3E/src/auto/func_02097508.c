/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020f6e08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213d1a0;
extern u32 data_02154a00;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02097508(void) {
    u32 c;
    u8 *p1;
    u8 *p2;
    p1 = (u8 *) &data_0213d1a0;
    p2 = (u8 *) &data_02154a00;
    c  = 31;
    SwapByte(1, p1);
    SwapByte(c, p2);
    return;
}
