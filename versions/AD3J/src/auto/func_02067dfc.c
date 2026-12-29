/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020df20c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213a264;

extern u32 data_0214a6d8;
extern u32 data_0214a6fc;
extern u32 data_0214a6d4;
extern u32 data_0214a6a4;
extern u32 data_0214a6c0;
extern u8 data_0214a68c[];
extern u16 data_0214a690[];
extern u8 data_0214a684[];
extern u16 data_0214a69c[];
extern u32 data_0213a268;
extern u32 func_0206ac18(void);
extern void func_02068884(void);

void func_02067dfc(u32 param_1) {
    u32 v;
    s32 iVar8;
    s16 sVar1;
    s16 t;
    u32 one;
    u32 zero;

    if (data_0214a6d8 != 0) {
        v = func_0206ac18();
        if (v == 0x20000000 || v == 0x10000000) {
            data_0214a6d8 = 0;
        }
    }
    data_0214a6a4    = data_0214a6fc;
    iVar8            = data_0214a6d4;
    data_0214a6c0    = iVar8;
    data_0214a68c[0] = 5;
    if (iVar8 == 0) {
        func_02068884();
        data_0214a690[0] = 3000;
    } else if ((s16) data_0214a690[0] < 3000) {
        data_0214a690[0] = 3000;
    }
    sVar1            = (s16) data_0214a690[0];
    t                = (s16) ((sVar1 / 2) * 3);
    zero             = 0;
    data_0214a684[0] = zero;
    one              = 1;
    data_0214a69c[0] = t;
    data_0214a690[0] = zero;
    data_0213a268    = 0xffffffff;
    data_0213a264    = one << param_1;
}
