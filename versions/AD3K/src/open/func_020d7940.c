/* compiler: 1.2/base */
/* func_020d6888 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u32 data_0215cafc;
extern u32 data_0215caf8;
s32 func_020d7940(u8 *param_1) {
    if (*(u16 *) (param_1 + 2) == 0) {
        *(u32 *) &data_0215cafc = 0;
        *(u32 *) &data_0215caf8 = 2;
        return 1;
    }
    *(u32 *) &data_0215cafc = 0;
    return 0;
}
