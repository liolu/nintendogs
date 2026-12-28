/* compiler: 1.2/base */
/* func_ov025_0215c32c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s16 data_ov025_0215c660;
extern u32 data_ov025_0215c640;
extern u32 data_ov025_0215c658;

extern s16 data_ov025_0215c664;

void func_020d583c(void);
void func_020d58b8(void);
void func_020d8188(void);
void func_020d82bc(u32 a);
void func_020d82a0(s32 a, u32 b);
void func_0205f08c(s32 a, void *b, s32 c, s32 d);

void func_ov025_0215c24c(u32 param_1) {
    data_ov025_0215c664 = (s16) param_1;
    switch (param_1) {
        case 0:
            func_020d583c();
            return;
        case 1:
            func_020d58b8();
            return;
        case 2:
            func_020d8188();
            return;
        case 3: {
            s16 old;
            old                 = data_ov025_0215c660;
            data_ov025_0215c660 = old + 1;
            func_0205f08c(((s32) data_ov025_0215c674), &data_ov025_0215c640, data_ov025_0215c660, old + 1);
            func_0205f08c(((s32) data_ov025_0215c674) + 0x74f5, &data_ov025_0215c658, data_ov025_0215c660,
                          ((s32) data_ov025_0215c674));
            func_020d82bc(0);
            func_020d82a0(((s32) data_ov025_0215c674), 0x74f8);
            data_ov025_0215c668 = 0;
            return;
        }
        case 4:
            func_020d8188();
    }
}
