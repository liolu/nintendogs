/* compiler: 1.2/base */
/* func_ov025_0215c32c_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s16 data_ov025_0215f640;
extern u32 data_ov025_0215f620;
extern u32 data_ov025_0215f638;

extern s16 data_ov025_0215f644;

void func_020d65f8(void);
void func_020d6674(void);
void func_020d8f44(void);
void func_020d9078(u32 a);
void func_020d905c(s32 a, u32 b);
void func_0205a0ec(s32 a, void *b, s32 c, s32 d);

void func_ov025_0215f22c(u32 param_1) {
    data_ov025_0215f644 = (s16) param_1;
    switch (param_1) {
        case 0:
            func_020d65f8();
            return;
        case 1:
            func_020d6674();
            return;
        case 2:
            func_020d8f44();
            return;
        case 3: {
            s16 old;
            old                 = data_ov025_0215f640;
            data_ov025_0215f640 = old + 1;
            func_0205a0ec(((s32) data_ov025_0215f654), &data_ov025_0215f620, data_ov025_0215f640, old + 1);
            func_0205a0ec(((s32) data_ov025_0215f654) + 0x74f5, &data_ov025_0215f638, data_ov025_0215f640,
                          ((s32) data_ov025_0215f654));
            func_020d9078(0);
            func_020d905c(((s32) data_ov025_0215f654), 0x74f8);
            data_ov025_0215f648 = 0;
            return;
        }
        case 4:
            func_020d8f44();
    }
}
