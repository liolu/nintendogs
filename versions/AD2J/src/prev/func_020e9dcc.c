/* compiler: 1.2/base */
/* func_02108e88 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

void func_020f8570(void *p);

void func_020e9dcc(void) {
    u8 *base = data_021554e8;
    u8 *r4   = base + 0x3b90;

    if (*(u32 *) (base + 0x3b90) != 0) {
        func_020f8570(r4 + 0x1d8);
        func_020f8570(r4 + 0x1f8);
    }
}
