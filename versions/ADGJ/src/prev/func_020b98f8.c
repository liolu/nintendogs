/* compiler: 1.2/base */
/* func_021208c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

void func_020b98f8(void) {
    u8 *s = data_021554e8;
    if (*(u16 *) (s + 0xfcc8) == 0) {
        *(u32 *) (s + 0x34d4) = 1;
    }
}
