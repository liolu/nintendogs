/* compiler: 1.2/base */
/* func_020d6888 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u32 data_02157844;
extern u32 data_02157840;
s32 func_020ab7dc(u8 *param_1) {
    if (*(u16 *) (param_1 + 2) == 0) {
        *(u32 *) &data_02157844 = 0;
        *(u32 *) &data_02157840 = 2;
        return 1;
    }
    *(u32 *) &data_02157844 = 0;
    return 0;
}
