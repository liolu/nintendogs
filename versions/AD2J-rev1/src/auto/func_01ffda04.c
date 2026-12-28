/* compiler: 1.2/base */
/* func_02036510 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214b484;

u32 func_01ffda04(u8 *param_1) {
    s32 i = *(s8 *) (param_1 + 138);
    if (i < 0) {
        goto ret0;
    }
    if (i < 3) {
        goto body;
    }
ret0:
    return 0;
body:
    return *(u32 *) (data_0214b484 + i * 4 + 0x54);
}
