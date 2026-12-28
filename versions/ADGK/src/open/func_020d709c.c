/* compiler: 1.2/base */
/* func_020d5fe4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215cafc;
extern u32 data_0215caf8;

u32 func_020d709c(u8 *param_1) {
    if (*(u16 *) (param_1 + 2) == 0) {
        data_0215cafc = 0;
        data_0215caf8 = 3;
        return 1;
    }
    data_0215cafc = 0;
    return 0;
}
