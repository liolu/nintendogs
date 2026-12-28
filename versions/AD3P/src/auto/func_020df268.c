/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020df20c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02144974;

extern u32 data_0215acc0;
extern u32 data_0215ace4;
extern u32 data_0215acac;
extern u32 data_0215ac8c;
extern u32 data_0215acbc;
extern u8 data_0215ac70[];
extern u16 data_0215ac88[];
extern u8 data_0215ac6c[];
extern u16 data_0215ac78[];
extern u32 data_02144978;
extern u32 func_020e2084(void);
extern void func_020dfcf0(void);

void func_020df268(u32 param_1) {
    u32 v;
    s32 iVar8;
    s16 sVar1;
    s16 t;
    u32 one;
    u32 zero;

    if (data_0215acc0 != 0) {
        v = func_020e2084();
        if (v == 0x20000000 || v == 0x10000000) {
            data_0215acc0 = 0;
        }
    }
    data_0215ac8c    = data_0215ace4;
    iVar8            = data_0215acac;
    data_0215acbc    = iVar8;
    data_0215ac70[0] = 5;
    if (iVar8 == 0) {
        func_020dfcf0();
        data_0215ac88[0] = 3000;
    } else if ((s16) data_0215ac88[0] < 3000) {
        data_0215ac88[0] = 3000;
    }
    sVar1            = (s16) data_0215ac88[0];
    t                = (s16) ((sVar1 / 2) * 3);
    zero             = 0;
    data_0215ac6c[0] = zero;
    one              = 1;
    data_0215ac78[0] = t;
    data_0215ac88[0] = zero;
    data_02144978    = 0xffffffff;
    data_02144974    = one << param_1;
}
