/* compiler: 1.2/base */
/* func_0211c374 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_02154940;
void func_020f8874(void) {
    u8 *p = data_02154940;
    if (*(s32 *) (p + 0xb4) != 23) {
        goto other;
    }
    if (*(u16 *) (p + 0xff84) == 0) {
        *(u32 *) (p + 0x3000 + 0x68c) = 1;
    }
    return;
other:
    *(u32 *) (p + 0x3000 + 0x68c) = 1;
}
