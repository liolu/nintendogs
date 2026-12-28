/* compiler: 1.2/base */
/* func_ov007_0215f238 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_02160e38;

u32 func_ov007_0215f158(void) {
    u8 *q = *(u8 **) &data_ov007_02160e38;
    return q ? *(u32 *) (q + 4) : 0;
}
