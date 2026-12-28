/* compiler: 1.2/base */
/* func_020dd494 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215ad2c;
extern s32 data_0215ad24;
extern s16 data_0215acfc;
extern s32 data_0215ad64;
extern s32 data_0215ad0c;
extern s32 data_0215ad60;
extern u32 data_0215ad6c;

extern void func_020dff24(void);
extern s32 func_020dd150(void *a, u8 *p, s32 b, s32 c, s16 d);

s32 func_020dd790(u8 *param_1) {
    s32 a;
    s32 uVar1;
    if (data_0215ad2c == 1) {
        data_0215ad2c = 0;
        func_020dff24();
        a             = data_0215ad24;
        data_0215ad0c = a;
        uVar1         = (a - data_0215ad64) / 2;
        data_0215ad60 = uVar1;
        return func_020dd150(&data_0215ad6c, param_1, data_0215ad64, uVar1, data_0215acfc);
    }
    return 0;
}
