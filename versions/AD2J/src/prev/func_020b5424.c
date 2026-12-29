/* compiler: 1.2/base */
/* func_0211c374 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_021554e8;
void func_020b5424(void) {
    u8 *p = data_021554e8;
    if (*(s32 *) (p + 0xb4) != 23) {
        goto other;
    }
    if (*(u16 *) (p + 0xfcc8) == 0) {
        *(u32 *) (p + 0x3000 + 0x4d4) = 1;
    }
    return;
other:
    *(u32 *) (p + 0x3000 + 0x4d4) = 1;
}
