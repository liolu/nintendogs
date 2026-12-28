/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020defd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215396c;

extern u32 data_0215397c;
extern u32 data_02153908;
extern u32 data_02153924;
extern u32 data_02153920;

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_020bc920(void) {
    u32 val;
    val = data_0215397c;
    SwapB(2, (u8 *) &data_02153908);
    *(u32 *) &data_02153924 = val;
    *(u16 *) &data_02153920 = 0;
    *(u32 *) &data_0215396c = 0;
}
