/* compiler: 1.2/base */
/* func_020dd494 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153944;
extern s32 data_0215393c;
extern s16 data_02153914;
extern s32 data_0215397c;
extern s32 data_02153924;
extern s32 data_02153978;
extern u32 data_02153984;

extern void func_020bd588(void);
extern s32 func_020ba728(void *a, u8 *p, s32 b, s32 c, s16 d);

s32 func_020bada8(u8 *param_1) {
    s32 a;
    s32 uVar1;
    if (data_02153944 == 1) {
        data_02153944 = 0;
        func_020bd588();
        a             = data_0215393c;
        data_02153924 = a;
        uVar1         = (a - data_0215397c) / 2;
        data_02153978 = uVar1;
        return func_020ba728(&data_02153984, param_1, data_0215397c, uVar1, data_02153914);
    }
    return 0;
}
