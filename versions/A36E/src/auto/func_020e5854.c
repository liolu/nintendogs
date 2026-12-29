/* compiler: 1.2/base */
/* func_02108e88 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;

void func_020f4248(void *p);

void func_020e5854(void) {
    u8 *base = data_02154940;
    u8 *r4   = base + 0x3e4c;

    if (*(u32 *) (base + 0x3e4c) != 0) {
        func_020f4248(r4 + 0x1d8);
        func_020f4248(r4 + 0x1f8);
    }
}
