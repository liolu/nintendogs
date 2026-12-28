/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020defd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a6ec;

extern u32 data_0214a6fc;
extern u32 data_0214a68c;
extern u32 data_0214a6a4;
extern u32 data_0214a690;

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_02067bc8(void) {
    u32 val;
    val = data_0214a6fc;
    SwapB(2, (u8 *) &data_0214a68c);
    *(u32 *) &data_0214a6a4 = val;
    *(u16 *) &data_0214a690 = 0;
    *(u32 *) &data_0214a6ec = 0;
}
