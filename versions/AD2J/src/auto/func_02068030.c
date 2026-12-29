/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df440 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_02068884(void);

void func_02068030(void) {
    u32 v;
    u32 one;
    v             = data_0214a6fc;
    one           = 1;
    data_0214a6a4 = v;
    data_0214a6d4 = one;
    data_0214a68c = 2;
    data_0214a690 = 0;
    func_02068884();
    data_0214a6ec = 0;
    data_0214a6c0 = one;
}
