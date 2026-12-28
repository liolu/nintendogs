/* compiler: 1.2/base */
/* func_ov025_0215c32c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s16 data_ov023_021576a8;
extern s16 data_ov023_021576a0;
extern s32 data_ov023_021576c4;
extern u32 data_ov023_02157660;
extern u32 data_ov023_02157674;
extern u32 data_ov023_021576b4;

void func_020845d4(void);
void func_02086ec8(void);
void func_02086ec8(void);
void func_02086ffc(u32 a);
void func_02086fe0(s32 a, u32 b);
void func_0208e534(s32 a, void *b, s32 c, s32 d);

void func_ov023_0215714c(u32 param_1) {
    data_ov023_021576a8 = (s16) param_1;
    switch (param_1) {
        case 0:
            func_020845d4();
            return;
        case 1:
            func_02086ec8();
            return;
        case 2:
            func_02086ec8();
            return;
        case 3: {
            s16 old;
            old                 = data_ov023_021576a0;
            data_ov023_021576a0 = old + 1;
            func_0208e534(data_ov023_021576c4, &data_ov023_02157660, data_ov023_021576a0, old + 1);
            func_0208e534(data_ov023_021576c4 + 0x74f5, &data_ov023_02157674, data_ov023_021576a0, data_ov023_021576c4);
            func_02086ffc(0);
            func_02086fe0(data_ov023_021576c4, 0x74f8);
            data_ov023_021576b4 = 0;
            return;
        }
        case 4:
            func_02086ec8();
    }
    return;
}
