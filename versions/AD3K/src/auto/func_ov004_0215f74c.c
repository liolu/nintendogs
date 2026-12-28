/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_021616ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov004_0215f74c(void) {
    u8 *g = data_ov004_02173220;
    u32 r = (s8) *g;
    if (r == 2) {
        u8 *q = g + 0x3000;
        r     = SwapByte(1, (u8 *) (q + 0x6cc));
    }
}
