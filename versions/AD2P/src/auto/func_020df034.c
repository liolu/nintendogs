/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_021058c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215acd4;

extern u32 data_0215ace4;
extern u32 data_0215ac70;
extern u32 data_0215ac8c;
extern u32 data_0215ac88;

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_020df034(void) {
    u32 val;
    val = data_0215ace4;
    SwapB(2, (u8 *) &data_0215ac70);
    *(u32 *) &data_0215ac8c = val;
    *(u16 *) &data_0215ac88 = 0;
    *(u32 *) &data_0215acd4 = 0;
}
