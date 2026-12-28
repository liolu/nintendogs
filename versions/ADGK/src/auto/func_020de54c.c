/* compiler: 1.2/base */
/* func_020dd494_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215dc4c;
extern s32 data_0215dc44;
extern s16 data_0215dc1c;
extern s32 data_0215dc84;
extern s32 data_0215dc2c;
extern s32 data_0215dc80;
extern u32 data_0215dc8c;

extern void func_020e0ce0(void);
extern s32 func_020ddf0c(void *a, u8 *p, s32 b, s32 c, s16 d);

s32 func_020de54c(u8 *param_1) {
    s32 a;
    s32 uVar1;
    if (data_0215dc4c == 1) {
        data_0215dc4c = 0;
        func_020e0ce0();
        a             = data_0215dc44;
        data_0215dc2c = a;
        uVar1         = (a - data_0215dc84) / 2;
        data_0215dc80 = uVar1;
        return func_020ddf0c(&data_0215dc8c, param_1, data_0215dc84, uVar1, data_0215dc1c);
    }
    return 0;
}
