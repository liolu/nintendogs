/* compiler: 1.2/base */
/* func_ov025_0215c32c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s16 data_ov025_0215c5a0;
extern u32 data_ov025_0215c580;
extern u32 data_ov025_0215c598;

extern s16 data_ov025_0215c5a4;

void func_020aa494(void);
void func_020aa510(void);
void func_020acde0(void);
void func_020acf14(u32 a);
void func_020acef8(s32 a, u32 b);
void func_0205f08c(s32 a, void *b, s32 c, s32 d);

void func_ov025_0215c18c(u32 param_1) {
    data_ov025_0215c5a4 = (s16) param_1;
    switch (param_1) {
        case 0:
            func_020aa494();
            return;
        case 1:
            func_020aa510();
            return;
        case 2:
            func_020acde0();
            return;
        case 3: {
            s16 old;
            old                 = data_ov025_0215c5a0;
            data_ov025_0215c5a0 = old + 1;
            func_0205f08c(((s32) data_ov025_0215c5b4), &data_ov025_0215c580, data_ov025_0215c5a0, old + 1);
            func_0205f08c(((s32) data_ov025_0215c5b4) + 0x74f5, &data_ov025_0215c598, data_ov025_0215c5a0,
                          ((s32) data_ov025_0215c5b4));
            func_020acf14(0);
            func_020acef8(((s32) data_ov025_0215c5b4), 0x74f8);
            data_ov025_0215c5a8 = 0;
            return;
        }
        case 4:
            func_020acde0();
    }
}
