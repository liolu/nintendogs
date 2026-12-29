/* compiler: 1.2/base */
/* func_02035018 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_0203e4b4(u8 *param_1) {
    s32 a;
    s32 c;
    BOOL b;
    if (*(s16 *) (param_1 + 0xe8) != 0x3d9) {
        goto ret0;
    }
    a = *(s16 *) (param_1 + 0x150);
    c = *(s16 *) (param_1 + 0x160);
    if (c == a && *(s16 *) (param_1 + 0x102) == 0x12) {
        b = TRUE;
    } else {
        b = FALSE;
    }
    if (!b) {
        if (c == a && *(s16 *) (param_1 + 0x102) == 0x21) {
            b = TRUE;
        } else {
            b = FALSE;
        }
        if (!b) {
            if (c == a && *(s16 *) (param_1 + 0x102) == 0x2e) {
                b = TRUE;
            } else {
                b = FALSE;
            }
            if (!b) {
                goto ret0;
            }
        }
    }
    return 1;
ret0:
    return 0;
}
