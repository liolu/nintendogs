/* compiler: 1.2/base */
/* func_ov005_0215f2ac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153720;
extern s32 func_020351a0(u8 *p);
extern void func_0203e2b8(u8 *p, s16 v);

void func_ov004_0215af2c(u8 *p) {
    s32 v = func_020351a0(p);
    if ((*(u16 *) (data_02153720 + 132) & 1) == 0) {
        *(u16 *) (p + 0x128) = (u16) (*(u16 *) (p + 0x128) + 1);
    } else {
        *(u16 *) (p + 0x128) = 0;
    }
    *(u16 *) (p + 0x12a) = 1;
    *(u16 *) (p + 0x12c) = 0;
    if (v != 0) {
        func_0203e2b8(p, 0x450);
    }
}
