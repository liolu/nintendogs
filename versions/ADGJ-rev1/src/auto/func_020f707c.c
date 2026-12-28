/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020defd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021550d4;

extern u32 data_021550e4;
extern u32 data_02155070;
extern u32 data_0215508c;
extern u32 data_02155088;

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_020f707c(void) {
    u32 val;
    val = data_021550e4;
    SwapB(2, (u8 *) &data_02155070);
    *(u32 *) &data_0215508c = val;
    *(u16 *) &data_02155088 = 0;
    *(u32 *) &data_021550d4 = 0;
}
