/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df4c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215ad30;

extern u32 data_0215ad64;
extern u32 data_0215ad0c;
extern u32 data_0215ad2c;
extern u16 data_0215acfc;
extern u8 data_0215acf0;
extern u32 data_0215ad24;
void func_020dff80(void);

void func_020df7ac(void) {
    u32 v;
    u32 one;
    u16 zz;
    u8 *p;

    v             = data_0215ad64;
    one           = 1;
    zz            = 0;
    data_0215ad0c = v;
    data_0215ad2c = one;
    data_0215ad30 = zz;
    data_0215acfc = zz;
    p             = &data_0215acf0;
    *(u8 *) p     = (u8) zz;
    func_020dff80();
    data_0215ad24 = data_0215ad64;
}
