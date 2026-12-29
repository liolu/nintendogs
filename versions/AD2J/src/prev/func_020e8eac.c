/* compiler: 1.2/base */
/* func_02107ea0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554a8;
extern u8 *data_021554e8;

void func_020e8eac(void) {
    u8 *q = *(u8 **) (data_021554a8 + 4);
    if (*(u16 *) (q + 2) != 0) {
        u8 *base                = data_021554e8 + 0x0;
        *(u32 *) (base + 0x980) = 0xa;
        return;
    }
    {
        u8 *base                = data_021554e8 + 0x0;
        *(u32 *) (base + 0x980) = 12;
    }
}
