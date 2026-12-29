/* compiler: 1.2/base -pragma "opt_propagation off" */
/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_02034250 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_02033ef0;

u32 func_02033dec(u8 *param_1) {
    s32 x;
    s32 k;
    x = *(s16 *) (param_1 + 0xe8);
    k = 0x3e3;
    switch (x - k) {
        case 0:
        case 1:
            if (*(s16 *) (param_1 + 0x160) == *(s16 *) (param_1 + 0x150)) {
                if (*(s16 *) (param_1 + 0x102) >= 15) {
                    return 1;
                }
            }
            return 0;
        case 2:
        case 3:
            if (*(s16 *) (param_1 + 0x160) == *(s16 *) (param_1 + 0x150)) {
                if (*(s16 *) (param_1 + 0x102) >= 1) {
                    return 1;
                }
            }
            return 0;
        case 4:
        case 5:
            if (*(s16 *) (param_1 + 0x160) == *(s16 *) (param_1 + 0x150)) {
                if (*(s16 *) (param_1 + 0x102) >= 1) {
                    return 1;
                }
            }
            return 0;
        default:
            return 0;
    }
}
