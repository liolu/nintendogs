/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_0210fe0c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213d194;

extern u32 data_02154658;
extern u32 data_0215467c;
extern u32 data_02154644;
extern u32 data_02154624;
extern u32 data_02154654;
extern u8 data_02154608[];
extern u16 data_02154620[];
extern u8 data_02154604[];
extern u16 data_02154610[];
extern u32 data_0213d198;
extern u32 func_02099940(void);
extern void func_020975ac(void);

void func_02096b1c(u32 param_1) {
    u32 v;
    s32 iVar8;
    s16 sVar1;
    s16 t;
    u32 one;
    u32 zero;

    if (data_02154658 != 0) {
        v = func_02099940();
        if (v == 0x20000000 || v == 0x10000000) {
            data_02154658 = 0;
        }
    }
    data_02154624    = data_0215467c;
    iVar8            = data_02154644;
    data_02154654    = iVar8;
    data_02154608[0] = 5;
    if (iVar8 == 0) {
        func_020975ac();
        data_02154620[0] = 3000;
    } else if ((s16) data_02154620[0] < 3000) {
        data_02154620[0] = 3000;
    }
    sVar1            = (s16) data_02154620[0];
    t                = (s16) ((sVar1 / 2) * 3);
    zero             = 0;
    data_02154604[0] = zero;
    one              = 1;
    data_02154610[0] = t;
    data_02154620[0] = zero;
    data_0213d198    = 0xffffffff;
    data_0213d194    = one << param_1;
}
