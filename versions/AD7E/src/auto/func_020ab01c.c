/* compiler: 1.2/base */
/* func_020d60c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_02157840;
extern s32 data_02157844;

u32 func_020ab01c(u8 *p) {
    s32 v;
    if (*(u16 *) (p + 2) != 0) {
        goto nz;
    }
    if (*(u16 *) (p + 4) != 10) {
        goto ret1;
    }
    data_02157844 = 0;
    v             = data_02157840;
    if (v == 8) {
        data_02157840 = 9;
    } else if (v == 4) {
        data_02157840 = 5;
    }
ret1:
    return 1;
nz:
    if (*(u16 *) (p + 4) == 10) {
        data_02157844 = 0;
    }
    return 0;
}
