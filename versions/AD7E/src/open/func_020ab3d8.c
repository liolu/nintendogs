/* compiler: 1.2/base */
/* func_020d6484 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02157844[];
extern u8 data_02157840[];

u32 func_020ab3d8(u8 *param_1) {
    if (*(u16 *) (param_1 + 2) != 0) {
        goto nz;
    }
    *(u32 *) data_02157844 = 0;
    *(u32 *) data_02157840 = 7;
    return 1;
nz:
    if (*(u16 *) (param_1 + 8) == 4) {
        *(u32 *) data_02157844 = 0;
    }
    return 0;
}
