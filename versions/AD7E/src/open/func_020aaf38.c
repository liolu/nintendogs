/* compiler: 1.2/base */
/* func_020d5fe4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02157844;
extern u32 data_02157840;

u32 func_020aaf38(u8 *param_1) {
    if (*(u16 *) (param_1 + 2) == 0) {
        data_02157844 = 0;
        data_02157840 = 3;
        return 1;
    }
    data_02157844 = 0;
    return 0;
}
