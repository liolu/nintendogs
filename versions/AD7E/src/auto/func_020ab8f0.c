/* compiler: 1.2/base */
/* func_020d699c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02157844[];
extern u8 data_02157840[];

int func_020ab8f0(u8 *param_1) {
    if (*(u16 *) (param_1 + 2) != 0) {
        goto nz;
    }
    {
        u32 *a = (u32 *) data_02157844;
        u32 *b = (u32 *) data_02157840;
        *a     = 0;
        *b     = 1;
        return 1;
    }
nz: {
    u32 *a = (u32 *) data_02157844;
    *a     = 0;
    return 0;
}
}
