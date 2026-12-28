/* compiler: 1.2/base */
/* func_ov025_0215c32c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s16 data_ov025_0215a7e0;
extern u32 data_ov025_0215a7c0;
extern u32 data_ov025_0215a7d8;

extern s16 data_ov025_0215a7e4;

void func_020bf148(void);
void func_020bf1c4(void);
void func_020c19f4(void);
void func_020c1b28(u32 a);
void func_020c1b0c(s32 a, u32 b);
void func_0205ecb4(s32 a, void *b, s32 c, s32 d);

void func_ov025_0215a3cc(u32 param_1) {
    data_ov025_0215a7e4 = (s16) param_1;
    switch (param_1) {
        case 0:
            func_020bf148();
            return;
        case 1:
            func_020bf1c4();
            return;
        case 2:
            func_020c19f4();
            return;
        case 3: {
            s16 old;
            old                 = data_ov025_0215a7e0;
            data_ov025_0215a7e0 = old + 1;
            func_0205ecb4(((s32) data_ov025_0215a7f4), &data_ov025_0215a7c0, data_ov025_0215a7e0, old + 1);
            func_0205ecb4(((s32) data_ov025_0215a7f4) + 0x74f5, &data_ov025_0215a7d8, data_ov025_0215a7e0,
                          ((s32) data_ov025_0215a7f4));
            func_020c1b28(0);
            func_020c1b0c(((s32) data_ov025_0215a7f4), 0x74f8);
            data_ov025_0215a7e8 = 0;
            return;
        }
        case 4:
            func_020c19f4();
    }
}
