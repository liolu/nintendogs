/* compiler: 1.2/base */
/* func_ov025_0215c32c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s16 data_ov025_0215a800;
extern u32 data_ov025_0215a7e0;
extern u32 data_ov025_0215a7f8;

extern s16 data_ov025_0215a804;

void func_020bf148(void);
void func_020bf1c4(void);
void func_020c19f4(void);
void func_020c1b28(u32 a);
void func_020c1b0c(s32 a, u32 b);
void func_0205ecb4(s32 a, void *b, s32 c, s32 d);

void func_ov025_0215a3ec(u32 param_1) {
    data_ov025_0215a804 = (s16) param_1;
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
            old                 = data_ov025_0215a800;
            data_ov025_0215a800 = old + 1;
            func_0205ecb4(((s32) data_ov025_0215a814), &data_ov025_0215a7e0, data_ov025_0215a800, old + 1);
            func_0205ecb4(((s32) data_ov025_0215a814) + 0x74f5, &data_ov025_0215a7f8, data_ov025_0215a800,
                          ((s32) data_ov025_0215a814));
            func_020c1b28(0);
            func_020c1b0c(((s32) data_ov025_0215a814), 0x74f8);
            data_ov025_0215a808 = 0;
            return;
        }
        case 4:
            func_020c19f4();
    }
}
