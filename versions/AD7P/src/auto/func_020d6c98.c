/* compiler: 1.2/base */
/* func_020d699c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02159bd4[];
extern u8 data_02159bd0[];

int func_020d6c98(u8 *param_1) {
    if (*(u16 *) (param_1 + 2) != 0) {
        goto nz;
    }
    {
        u32 *a = (u32 *) data_02159bd4;
        u32 *b = (u32 *) data_02159bd0;
        *a     = 0;
        *b     = 1;
        return 1;
    }
nz: {
    u32 *a = (u32 *) data_02159bd4;
    *a     = 0;
    return 0;
}
}
