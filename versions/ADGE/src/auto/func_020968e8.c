/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020defd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215464c;

extern u32 data_0215465c;
extern u32 data_021545e8;
extern u32 data_02154604;
extern u32 data_02154600;

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_020968e8(void) {
    u32 val;
    val = data_0215465c;
    SwapB(2, (u8 *) &data_021545e8);
    *(u32 *) &data_02154604 = val;
    *(u16 *) &data_02154600 = 0;
    *(u32 *) &data_0215464c = 0;
}
