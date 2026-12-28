/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_021067e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02146ca4;

extern u32 data_0215dc60;
extern u32 data_0215dc84;
extern u32 data_0215dc4c;
extern u32 data_0215dc2c;
extern u32 data_0215dc5c;
extern u8 data_0215dc10[];
extern u16 data_0215dc28[];
extern u8 data_0215dc0c[];
extern u16 data_0215dc18[];
extern u32 data_02146ca8;
extern u32 func_020e30d0(void);
extern void func_020e0d3c(void);

void func_020e02b4(u32 param_1) {
    u32 v;
    s32 iVar8;
    s16 sVar1;
    s16 t;
    u32 one;
    u32 zero;

    if (data_0215dc60 != 0) {
        v = func_020e30d0();
        if (v == 0x20000000 || v == 0x10000000) {
            data_0215dc60 = 0;
        }
    }
    data_0215dc2c    = data_0215dc84;
    iVar8            = data_0215dc4c;
    data_0215dc5c    = iVar8;
    data_0215dc10[0] = 5;
    if (iVar8 == 0) {
        func_020e0d3c();
        data_0215dc28[0] = 3000;
    } else if ((s16) data_0215dc28[0] < 3000) {
        data_0215dc28[0] = 3000;
    }
    sVar1            = (s16) data_0215dc28[0];
    t                = (s16) ((sVar1 / 2) * 3);
    zero             = 0;
    data_0215dc0c[0] = zero;
    one              = 1;
    data_0215dc18[0] = t;
    data_0215dc28[0] = zero;
    data_02146ca8    = 0xffffffff;
    data_02146ca4    = one << param_1;
}
