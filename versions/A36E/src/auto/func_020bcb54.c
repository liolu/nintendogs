/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_020df20c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213f2ac;

extern u32 data_02153958;
extern u32 data_0215397c;
extern u32 data_02153944;
extern u32 data_02153924;
extern u32 data_02153954;
extern u8 data_02153908[];
extern u16 data_02153920[];
extern u8 data_02153904[];
extern u16 data_02153910[];
extern u32 data_0213f2b0;
extern u32 func_020bf978(void);
extern void func_020bd5e4(void);

void func_020bcb54(u32 param_1) {
    u32 v;
    s32 iVar8;
    s16 sVar1;
    s16 t;
    u32 one;
    u32 zero;

    if (data_02153958 != 0) {
        v = func_020bf978();
        if (v == 0x20000000 || v == 0x10000000) {
            data_02153958 = 0;
        }
    }
    data_02153924    = data_0215397c;
    iVar8            = data_02153944;
    data_02153954    = iVar8;
    data_02153908[0] = 5;
    if (iVar8 == 0) {
        func_020bd5e4();
        data_02153920[0] = 3000;
    } else if ((s16) data_02153920[0] < 3000) {
        data_02153920[0] = 3000;
    }
    sVar1            = (s16) data_02153920[0];
    t                = (s16) ((sVar1 / 2) * 3);
    zero             = 0;
    data_02153904[0] = zero;
    one              = 1;
    data_02153910[0] = t;
    data_02153920[0] = zero;
    data_0213f2b0    = 0xffffffff;
    data_0213f2ac    = one << param_1;
}
