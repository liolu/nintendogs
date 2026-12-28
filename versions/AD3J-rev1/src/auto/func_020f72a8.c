/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020df20c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021473c8;

extern u32 data_021550c0;
extern u32 data_021550e4;
extern u32 data_021550ac;
extern u32 data_0215508c;
extern u32 data_021550bc;
extern u8 data_02155070[];
extern u16 data_02155088[];
extern u8 data_0215506c[];
extern u16 data_02155078[];
extern u32 data_021473cc;
extern u32 func_020fa0c4(void);
extern void func_020f7d30(void);

void func_020f72a8(u32 param_1) {
    u32 v;
    s32 iVar8;
    s16 sVar1;
    s16 t;
    u32 one;
    u32 zero;

    if (data_021550c0 != 0) {
        v = func_020fa0c4();
        if (v == 0x20000000 || v == 0x10000000) {
            data_021550c0 = 0;
        }
    }
    data_0215508c    = data_021550e4;
    iVar8            = data_021550ac;
    data_021550bc    = iVar8;
    data_02155070[0] = 5;
    if (iVar8 == 0) {
        func_020f7d30();
        data_02155088[0] = 3000;
    } else if ((s16) data_02155088[0] < 3000) {
        data_02155088[0] = 3000;
    }
    sVar1            = (s16) data_02155088[0];
    t                = (s16) ((sVar1 / 2) * 3);
    zero             = 0;
    data_0215506c[0] = zero;
    one              = 1;
    data_02155078[0] = t;
    data_02155088[0] = zero;
    data_021473cc    = 0xffffffff;
    data_021473c8    = one << param_1;
}
