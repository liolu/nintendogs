/* compiler: 1.2/base */
/* func_020ff784 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;

void func_020dc9ec(void) {
    u8 *p   = *(u8 **) &data_02154940;
    u32 off = 0xff84;
    if (*(u32 *) (p + 0xb4) != 11) {
        goto neq;
    }
    if (*(u16 *) (p + off) == 0) {
        *(u32 *) (p + 0x3000 + 0x68c) = 1;
    }
    return;
neq:
    *(u32 *) (p + 0x3000 + 0x68c) = 1;
}
