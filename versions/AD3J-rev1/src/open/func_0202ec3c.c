/* compiler: 1.2/base */
/* func_0202f068 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_02138384[];

u32 func_0202ef18(u8 *p, u32 a);
u32 func_0202ecd0(u8 *p, u32 a);

u32 func_0202ec3c(u8 *param_1, u32 param_2, u32 param_3) {
    switch (*(s8 *) (param_1 + 0xa4)) {
        case 0:
            if (param_3 <= data_02138384[*(s8 *) (param_1 + 0xa7)]) {
                goto ret0;
            }
            return func_0202ef18(param_1, param_2);
        case 1:
        case 2:
        case 3:
            break;
        case 4:
        case 5:
            if (param_3 > 100) {
                return func_0202ecd0(param_1, param_2);
            }
            goto ret0;
        default:
            goto ret0;
    }
    return 0;
ret0:
    return 0;
}
