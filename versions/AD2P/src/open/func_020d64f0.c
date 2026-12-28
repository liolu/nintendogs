/* compiler: 1.2/base */
/* func_020d6484 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02159350[];
extern u8 data_0215934c[];

u32 func_020d64f0(u8 *param_1) {
    if (*(u16 *) (param_1 + 2) != 0) {
        goto nz;
    }
    *(u32 *) data_02159350 = 0;
    *(u32 *) data_0215934c = 7;
    return 1;
nz:
    if (*(u16 *) (param_1 + 8) == 4) {
        *(u32 *) data_02159350 = 0;
    }
    return 0;
}
