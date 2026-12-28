/* compiler: 1.2/base */
/* func_020ff784 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;

void func_020e139c(void) {
    u8 *p   = *(u8 **) &data_021554e8;
    u32 off = 0xfcc8;
    if (*(u32 *) (p + 0xb4) != 11) {
        goto neq;
    }
    if (*(u16 *) (p + off) == 0) {
        *(u32 *) (p + 0x3000 + 0x4d4) = 1;
    }
    return;
neq:
    *(u32 *) (p + 0x3000 + 0x4d4) = 1;
}
