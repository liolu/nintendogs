/* compiler: 1.2/base */
/* func_02113dc4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern s32 func_020039d0(void);

void func_020f4698(u8 *p) {
    if (*(u32 *) (p + 8) == 0) {
        goto setA;
    }
    if (func_020039d0() == 0) {
        return;
    }
    *(u32 *) (data_021554e8 + 0x3000 + 0x4d4) = 1;
    return;
setA:
    *(u32 *) (data_021554e8 + 0x3000 + 0x4d4) = 1;
}
