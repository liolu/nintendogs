/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e22e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021567cc;

extern u32 data_021567dc;
extern u32 data_02156768;
extern u32 data_02156784;
extern u32 data_02156780;

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_0208d3c8(void) {
    u32 val;
    val = data_021567dc;
    SwapB(2, (u8 *) &data_02156768);
    *(u32 *) &data_02156784 = val;
    *(u16 *) &data_02156780 = 0;
    *(u32 *) &data_021567cc = 0;
}
