/* compiler: 1.2/base */
/* func_021208c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;

void func_020ff834(void) {
    u8 *s = data_02154940;
    if (*(u16 *) (s + 0xff84) == 0) {
        *(u32 *) (s + 0x368c) = 1;
    }
}
