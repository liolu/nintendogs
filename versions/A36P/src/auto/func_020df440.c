/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df440 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_020dfc94(void);

void func_020df440(void) {
    u32 v;
    u32 one;
    v             = data_0215ae84;
    one           = 1;
    data_0215ae2c = v;
    data_0215ae4c = one;
    data_0215ae10 = 2;
    data_0215ae28 = 0;
    func_020dfc94();
    data_0215ae74 = 0;
    data_0215ae5c = one;
}
