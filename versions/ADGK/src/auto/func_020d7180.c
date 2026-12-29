/* compiler: 1.2/base */
/* func_020d60c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_0215caf8;
extern s32 data_0215cafc;

u32 func_020d7180(u8 *p) {
    s32 v;
    if (*(u16 *) (p + 2) != 0) {
        goto nz;
    }
    if (*(u16 *) (p + 4) != 10) {
        goto ret1;
    }
    data_0215cafc = 0;
    v             = data_0215caf8;
    if (v == 8) {
        data_0215caf8 = 9;
    } else if (v == 4) {
        data_0215caf8 = 5;
    }
ret1:
    return 1;
nz:
    if (*(u16 *) (p + 4) == 10) {
        data_0215cafc = 0;
    }
    return 0;
}
