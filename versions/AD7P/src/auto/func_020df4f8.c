/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020df20c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02145208;

extern u32 data_0215ad40;
extern u32 data_0215ad64;
extern u32 data_0215ad2c;
extern u32 data_0215ad0c;
extern u32 data_0215ad3c;
extern u8 data_0215acf0[];
extern u16 data_0215ad08[];
extern u8 data_0215acec[];
extern u16 data_0215acf8[];
extern u32 data_0214520c;
extern u32 func_020e2314(void);
extern void func_020dff80(void);

void func_020df4f8(u32 param_1) {
    u32 v;
    s32 iVar8;
    s16 sVar1;
    s16 t;
    u32 one;
    u32 zero;

    if (data_0215ad40 != 0) {
        v = func_020e2314();
        if (v == 0x20000000 || v == 0x10000000) {
            data_0215ad40 = 0;
        }
    }
    data_0215ad0c    = data_0215ad64;
    iVar8            = data_0215ad2c;
    data_0215ad3c    = iVar8;
    data_0215acf0[0] = 5;
    if (iVar8 == 0) {
        func_020dff80();
        data_0215ad08[0] = 3000;
    } else if ((s16) data_0215ad08[0] < 3000) {
        data_0215ad08[0] = 3000;
    }
    sVar1            = (s16) data_0215ad08[0];
    t                = (s16) ((sVar1 / 2) * 3);
    zero             = 0;
    data_0215acec[0] = zero;
    one              = 1;
    data_0215acf8[0] = t;
    data_0215ad08[0] = zero;
    data_0214520c    = 0xffffffff;
    data_02145208    = one << param_1;
}
