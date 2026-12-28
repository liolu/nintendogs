/* compiler: 1.2/base */
/* func_020d6888 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u32 data_02159350;
extern u32 data_0215934c;
s32 func_020d68f4(u8 *param_1) {
    if (*(u16 *) (param_1 + 2) == 0) {
        *(u32 *) &data_02159350 = 0;
        *(u32 *) &data_0215934c = 2;
        return 1;
    }
    *(u32 *) &data_02159350 = 0;
    return 0;
}
