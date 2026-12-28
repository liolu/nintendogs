/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020df4c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153948;

extern u32 data_0215397c;
extern u32 data_02153924;
extern u32 data_02153944;
extern u16 data_02153914;
extern u8 data_02153908;
extern u32 data_0215393c;
void func_020bd5e4(void);

void func_020bce08(void) {
    u32 v;
    u32 one;
    u16 zz;
    u8 *p;

    v             = data_0215397c;
    one           = 1;
    zz            = 0;
    data_02153924 = v;
    data_02153944 = one;
    data_02153948 = zz;
    data_02153914 = zz;
    p             = &data_02153908;
    *(u8 *) p     = (u8) zz;
    func_020bd5e4();
    data_0215393c = data_0215397c;
}
