/* compiler: 1.2/base */
/* func_020f46ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154624;
extern s32 data_0215461c;
extern s16 data_021545f4;
extern s32 data_0215465c;
extern s32 data_02154604;
extern s32 data_02154658;
extern u32 data_02154664;

extern void func_02097550(void);
extern s32 func_02094740(void *a, u8 *p, s32 b, s32 c, s16 d);

s32 func_02094db4(u8 *param_1) {
    s32 a;
    s32 uVar1;
    if (data_02154624 == 1) {
        data_02154624 = 0;
        func_02097550();
        a             = data_0215461c;
        data_02154604 = a;
        uVar1         = (a - data_0215465c) / 2;
        data_02154658 = uVar1;
        return func_02094740(&data_02154664, param_1, data_0215465c, uVar1, data_021545f4);
    }
    return 0;
}
