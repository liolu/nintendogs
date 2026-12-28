/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df440 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_020f7d30(void);

void func_020f74dc(void) {
    u32 v;
    u32 one;
    v             = data_021550e4;
    one           = 1;
    data_0215508c = v;
    data_021550ac = one;
    data_02155070 = 2;
    data_02155088 = 0;
    func_020f7d30();
    data_021550d4 = 0;
    data_021550bc = one;
}
