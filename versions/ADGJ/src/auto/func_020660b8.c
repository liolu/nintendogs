/* compiler: 1.2/base */
/* func_020dd494 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a6d4;
extern s32 data_0214a6bc;
extern s16 data_0214a698;
extern s32 data_0214a6fc;
extern s32 data_0214a6a4;
extern s32 data_0214a6f8;
extern u32 data_0214a700;

extern void func_02068828(void);
extern s32 func_02065a78(void *a, u8 *p, s32 b, s32 c, s16 d);

s32 func_020660b8(u8 *param_1) {
    s32 a;
    s32 uVar1;
    if (data_0214a6d4 == 1) {
        data_0214a6d4 = 0;
        func_02068828();
        a             = data_0214a6bc;
        data_0214a6a4 = a;
        uVar1         = (a - data_0214a6fc) / 2;
        data_0214a6f8 = uVar1;
        return func_02065a78(&data_0214a700, param_1, data_0214a6fc, uVar1, data_0214a698);
    }
    return 0;
}
