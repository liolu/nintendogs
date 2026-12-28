/* compiler: 1.2/base */
/* func_ov024_0215c32c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s16 data_ov024_02158360;
extern u32 data_ov024_02158340;
extern u32 data_ov024_02158358;

extern s16 data_ov024_02158364;

void func_0211eb20(void);
void func_0211eb9c(void);
void func_02121328(void);
void func_0212145c(u32 a);
void func_02121440(s32 a, u32 b);
void func_0205e91c(s32 a, void *b, s32 c, s32 d);

void func_ov024_02157f4c(u32 param_1) {
    data_ov024_02158364 = (s16) param_1;
    switch (param_1) {
        case 0:
            func_0211eb20();
            return;
        case 1:
            func_0211eb9c();
            return;
        case 2:
            func_02121328();
            return;
        case 3: {
            s16 old;
            old                 = data_ov024_02158360;
            data_ov024_02158360 = old + 1;
            func_0205e91c(((s32) data_ov024_02158374), &data_ov024_02158340, data_ov024_02158360, old + 1);
            func_0205e91c(((s32) data_ov024_02158374) + 0x74f5, &data_ov024_02158358, data_ov024_02158360,
                          ((s32) data_ov024_02158374));
            func_0212145c(0);
            func_02121440(((s32) data_ov024_02158374), 0x74f8);
            data_ov024_02158368 = 0;
            return;
        }
        case 4:
            func_02121328();
    }
}
