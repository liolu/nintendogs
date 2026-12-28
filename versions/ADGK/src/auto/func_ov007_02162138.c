/* compiler: 1.2/base */
/* func_ov007_0215f238 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_02163db8;

u32 func_ov007_02162138(void) {
    u8 *q = *(u8 **) &data_ov007_02163db8;
    return q ? *(u32 *) (q + 4) : 0;
}
