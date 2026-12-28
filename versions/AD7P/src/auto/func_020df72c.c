/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df440 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_020dff80(void);

void func_020df72c(void) {
    u32 v;
    u32 one;
    v             = data_0215ad64;
    one           = 1;
    data_0215ad0c = v;
    data_0215ad2c = one;
    data_0215acf0 = 2;
    data_0215ad08 = 0;
    func_020dff80();
    data_0215ad54 = 0;
    data_0215ad3c = one;
}
