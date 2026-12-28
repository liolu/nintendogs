/* compiler: 1.2/base */
/* func_ov025_0215c32c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s16 data_ov025_02158720;
extern u32 data_ov025_02158700;
extern u32 data_ov025_02158718;

extern s16 data_ov025_02158724;

void func_0211c244(void);
void func_0211c2c0(void);
void func_0211ea50(void);
void func_0211eb84(u32 a);
void func_0211eb68(s32 a, u32 b);
void func_0205eba0(s32 a, void *b, s32 c, s32 d);

void func_ov025_0215830c(u32 param_1) {
    data_ov025_02158724 = (s16) param_1;
    switch (param_1) {
        case 0:
            func_0211c244();
            return;
        case 1:
            func_0211c2c0();
            return;
        case 2:
            func_0211ea50();
            return;
        case 3: {
            s16 old;
            old                 = data_ov025_02158720;
            data_ov025_02158720 = old + 1;
            func_0205eba0(((s32) data_ov025_02158734), &data_ov025_02158700, data_ov025_02158720, old + 1);
            func_0205eba0(((s32) data_ov025_02158734) + 0x74f5, &data_ov025_02158718, data_ov025_02158720,
                          ((s32) data_ov025_02158734));
            func_0211eb84(0);
            func_0211eb68(((s32) data_ov025_02158734), 0x74f8);
            data_ov025_02158728 = 0;
            return;
        }
        case 4:
            func_0211ea50();
    }
}
