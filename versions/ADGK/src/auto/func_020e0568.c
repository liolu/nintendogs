/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02106a9c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215dc50;

extern u32 data_0215dc84;
extern u32 data_0215dc2c;
extern u32 data_0215dc4c;
extern u16 data_0215dc1c;
extern u8 data_0215dc10;
extern u32 data_0215dc44;
void func_020e0d3c(void);

void func_020e0568(void) {
    u32 v;
    u32 one;
    u16 zz;
    u8 *p;

    v             = data_0215dc84;
    one           = 1;
    zz            = 0;
    data_0215dc2c = v;
    data_0215dc4c = one;
    data_0215dc50 = zz;
    data_0215dc1c = zz;
    p             = &data_0215dc10;
    *(u8 *) p     = (u8) zz;
    func_020e0d3c();
    data_0215dc44 = data_0215dc84;
}
