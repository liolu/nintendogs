/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02105d2c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_020dfcf0(void);

void func_020df49c(void) {
    u32 v;
    u32 one;
    v             = data_0215ace4;
    one           = 1;
    data_0215ac8c = v;
    data_0215acac = one;
    data_0215ac70 = 2;
    data_0215ac88 = 0;
    func_020dfcf0();
    data_0215acd4 = 0;
    data_0215acbc = one;
}
