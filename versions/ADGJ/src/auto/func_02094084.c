/* compiler: 1.2/base */
/* func_0208a4ec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0214f260[];
u8 func_02094084(s32 param_1, u32 param_2, u32 param_3) {
    u8 *p                                   = data_0214f260 + param_1 * 12;
    *(u32 *) (data_0214f260 + param_1 * 12) = param_2;
    *(u32 *) (p + 4)                        = param_3;
    p[8]                                    = p[8] + 1;
    return p[8];
}
