/* compiler: 1.2/base */
/* func_02093e0c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021569f0;

u16 func_02103368(void) {
    u8 *q = *(u8 **) &data_021569f0 + 0x1000;
    u8 *r = *(u8 **) (q + 0x41c);
    return *(u16 *) (r + 0x7c);
}
