/* compiler: 1.2/base */
/* func_02091eec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0212f44c[];

s32 func_0210158c(u8 *param_1) {
    s32 r = 0;
    if (*(s16 *) (param_1 + 14) > 0) {
        goto done;
    }
    if (*(u32 *) (param_1 + 0x258) != 0) {
        goto done;
    }
    *(s16 *) (param_1 + 4)  = *(s16 *) (data_0212f44c + 20);
    *(s16 *) (param_1 + 14) = 30;
    *(u16 *) (param_1 + 8)  = *(u16 *) (param_1 + 8) | 2;
    r                       = 1;
done:
    return r;
}
