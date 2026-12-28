/* compiler: 1.2/base */
/* func_020d66e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02159350[];
extern u32 data_0215934c[];

u32 func_020d674c(u8 *param_1) {
    if (*(u16 *) (param_1 + 2) == 0) {
        data_02159350[0] = 0;
        data_0215934c[0] = 0;
        return 1;
    }
    data_02159350[0] = 0;
    return 0;
}
