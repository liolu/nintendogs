/* compiler: 1.2/base */
/* func_020e079c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021567a4;
extern s32 data_0215679c;
extern s16 data_02156774;
extern s32 data_021567dc;
extern s32 data_02156784;
extern s32 data_021567d8;
extern u32 data_021567e4;

extern void func_0208e030(void);
extern s32 func_0208b220(void *a, u8 *p, s32 b, s32 c, s16 d);

s32 func_0208b894(u8 *param_1) {
    s32 a;
    s32 uVar1;
    if (data_021567a4 == 1) {
        data_021567a4 = 0;
        func_0208e030();
        a             = data_0215679c;
        data_02156784 = a;
        uVar1         = (a - data_021567dc) / 2;
        data_021567d8 = uVar1;
        return func_0208b220(&data_021567e4, param_1, data_021567dc, uVar1, data_02156774);
    }
    return 0;
}
