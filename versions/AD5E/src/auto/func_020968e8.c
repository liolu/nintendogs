/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0210fbd8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215466c;

extern u32 data_0215467c;
extern u32 data_02154608;
extern u32 data_02154624;
extern u32 data_02154620;

static inline void SwapB(register u32 v, register u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_020968e8(void) {
    u32 val;
    val = data_0215467c;
    SwapB(2, (u8 *) &data_02154608);
    *(u32 *) &data_02154624 = val;
    *(u16 *) &data_02154620 = 0;
    *(u32 *) &data_0215466c = 0;
}
