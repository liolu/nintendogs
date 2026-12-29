/* compiler: 1.2/base */
/* func_02055760 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_0206133c(u8 *p, s32 a, s32 b);
extern u32 func_02060d44(u8 *p, s32 a, s32 b);
extern u32 func_02060728(u8 *p, s32 a, s32 b);

u32 func_0205ea20(u8 *param_1, s32 param_2, s32 param_3) {
    if (param_2 == 0) {
        return 0;
    }
    switch (*(s8 *) (param_1 + 0xa4)) {
        case 0:
            return func_0206133c(param_1, param_2, param_3);
        case 1:
        case 2:
            return func_02060d44(param_1, param_2, param_3);
        case 3:
            return func_02060728(param_1, param_2, param_3);
        default:
            return 0;
    }
}
