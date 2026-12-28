/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df4c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a6c4;

extern u32 data_0214a6fc;
extern u32 data_0214a6a4;
extern u32 data_0214a6d4;
extern u16 data_0214a698;
extern u8 data_0214a68c;
extern u32 data_0214a6bc;
void func_02068884(void);

void func_020680b0(void) {
    u32 v;
    u32 one;
    u16 zz;
    u8 *p;

    v             = data_0214a6fc;
    one           = 1;
    zz            = 0;
    data_0214a6a4 = v;
    data_0214a6d4 = one;
    data_0214a6c4 = zz;
    data_0214a698 = zz;
    p             = &data_0214a68c;
    *(u8 *) p     = (u8) zz;
    func_02068884();
    data_0214a6bc = data_0214a6fc;
}
