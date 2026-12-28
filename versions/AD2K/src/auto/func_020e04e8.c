/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02106a1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_020e0d3c(void);

void func_020e04e8(void) {
    u32 v;
    u32 one;
    v             = data_0215dc84;
    one           = 1;
    data_0215dc2c = v;
    data_0215dc4c = one;
    data_0215dc10 = 2;
    data_0215dc28 = 0;
    func_020e0d3c();
    data_0215dc74 = 0;
    data_0215dc5c = one;
}
