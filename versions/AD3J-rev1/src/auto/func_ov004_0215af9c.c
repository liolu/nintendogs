/* compiler: 1.2/base */
/* func_ov005_0215f320 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153720;
void func_0203e2b8(u8 *p, s16 v);

void func_ov004_0215af9c(u8 *param_1) {
    u32 big;
    big = *(u16 *) (param_1 + 0x10a) > 60;
    if ((*(u16 *) (data_02153720 + 132) & 1) == 0) {
        *(u16 *) (param_1 + 0x128) = (u16) (*(u16 *) (param_1 + 0x128) + 1);
    } else {
        *(u16 *) (param_1 + 0x128) = 0;
    }
    *(u16 *) (param_1 + 0x12a) = 1;
    *(u16 *) (param_1 + 0x12c) = 0;
    if (big) {
        func_0203e2b8(param_1, 0x450);
    }
}
