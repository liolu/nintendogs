/* compiler: 1.2/base */
/* func_02103d80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215acac;
extern s32 data_0215aca4;
extern s16 data_0215ac7c;
extern s32 data_0215ace4;
extern s32 data_0215ac8c;
extern s32 data_0215ace0;
extern u32 data_0215acec;

extern void func_020dfc94(void);
extern s32 func_020dcec0(void *a, u8 *p, s32 b, s32 c, s16 d);

s32 func_020dd500(u8 *param_1) {
    s32 a;
    s32 uVar1;
    if (data_0215acac == 1) {
        data_0215acac = 0;
        func_020dfc94();
        a             = data_0215aca4;
        data_0215ac8c = a;
        uVar1         = (a - data_0215ace4) / 2;
        data_0215ace0 = uVar1;
        return func_020dcec0(&data_0215acec, param_1, data_0215ace4, uVar1, data_0215ac7c);
    }
    return 0;
}
