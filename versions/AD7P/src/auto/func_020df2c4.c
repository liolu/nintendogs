/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020defd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215ad54;

extern u32 data_0215ad64;
extern u32 data_0215acf0;
extern u32 data_0215ad0c;
extern u32 data_0215ad08;

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_020df2c4(void) {
    u32 val;
    val = data_0215ad64;
    SwapB(2, (u8 *) &data_0215acf0);
    *(u32 *) &data_0215ad0c = val;
    *(u16 *) &data_0215ad08 = 0;
    *(u32 *) &data_0215ad54 = 0;
}
