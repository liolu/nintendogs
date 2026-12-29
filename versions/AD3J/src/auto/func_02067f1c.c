/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df32c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a6ec;

extern u32 data_0214a6d0;
extern u32 data_0214a6c0;
extern u32 data_0214a6d4;
extern u32 data_0214a6fc;
extern u32 data_0214a6a4;
extern u8 data_0214a68c[];
extern u16 data_0214a690[];
extern void func_02068828(void);
extern void func_02068884(void);

void func_02067f1c(void) {
    u32 t;

    if (data_0214a6d0 != 1) {
        return;
    }
    if (data_0214a6c0 == 0 || data_0214a6d4 == 0) {
        func_02068828();
        data_0214a6d4 = 0;
        data_0214a6c0 = 0;
    } else {
        u32 two          = 2;
        t                = data_0214a6fc;
        data_0214a6a4    = t;
        data_0214a68c[0] = (u8) two;
        data_0214a690[0] = 0;
        data_0214a6ec    = 0;
        func_02068884();
    }
    data_0214a6d0 = 0;
}
