/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_021065b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215dc74;

extern u32 data_0215dc84;
extern u32 data_0215dc10;
extern u32 data_0215dc2c;
extern u32 data_0215dc28;

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_020e0080(void) {
    u32 val;
    val = data_0215dc84;
    SwapB(2, (u8 *) &data_0215dc10);
    *(u32 *) &data_0215dc2c = val;
    *(u16 *) &data_0215dc28 = 0;
    *(u32 *) &data_0215dc74 = 0;
}
