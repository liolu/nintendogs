/* compiler: 1.2/base */
/* func_020d69fc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02159bd4[];
extern u32 data_02159bd0[];

u32 func_020d6cf8(u8 *param_1) {
    if (*(u16 *) (param_1 + 2) == 0) {
        data_02159bd4[0] = 0;
        data_02159bd0[0] = 2;
        return 1;
    }
    data_02159bd4[0] = 0;
    return 0;
}
