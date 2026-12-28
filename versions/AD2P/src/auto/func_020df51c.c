/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02105dac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215acb0;

extern u32 data_0215ace4;
extern u32 data_0215ac8c;
extern u32 data_0215acac;
extern u16 data_0215ac7c;
extern u8 data_0215ac70;
extern u32 data_0215aca4;
void func_020dfcf0(void);

void func_020df51c(void) {
    u32 v;
    u32 one;
    u16 zz;
    u8 *p;

    v             = data_0215ace4;
    one           = 1;
    zz            = 0;
    data_0215ac8c = v;
    data_0215acac = one;
    data_0215acb0 = zz;
    data_0215ac7c = zz;
    p             = &data_0215ac70;
    *(u8 *) p     = (u8) zz;
    func_020dfcf0();
    data_0215aca4 = data_0215ace4;
}
