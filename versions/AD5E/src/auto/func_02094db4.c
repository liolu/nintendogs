/* compiler: 1.2/base */
/* func_020dd494 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154644;
extern s32 data_0215463c;
extern s16 data_02154614;
extern s32 data_0215467c;
extern s32 data_02154624;
extern s32 data_02154678;
extern u32 data_02154684;

extern void func_02097550(void);
extern s32 func_02094740(void *a, u8 *p, s32 b, s32 c, s16 d);

s32 func_02094db4(u8 *param_1) {
    s32 a;
    s32 uVar1;
    if (data_02154644 == 1) {
        data_02154644 = 0;
        func_02097550();
        a             = data_0215463c;
        data_02154624 = a;
        uVar1         = (a - data_0215467c) / 2;
        data_02154678 = uVar1;
        return func_02094740(&data_02154684, param_1, data_0215467c, uVar1, data_02154614);
    }
    return 0;
}
