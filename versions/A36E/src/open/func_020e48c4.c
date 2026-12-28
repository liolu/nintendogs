/* compiler: 1.2/base */
/* func_02107ea0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021538b8;
extern u8 *data_02154940;

void func_020e48c4(void) {
    u8 *q = *(u8 **) (data_021538b8 + 4);
    if (*(u16 *) (q + 2) != 0) {
        u8 *base                = data_02154940 + 0x0;
        *(u32 *) (base + 0xb38) = 0xa;
        return;
    }
    {
        u8 *base                = data_02154940 + 0x0;
        *(u32 *) (base + 0xb38) = 12;
    }
}
