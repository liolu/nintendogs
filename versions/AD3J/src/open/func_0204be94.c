/* compiler: 1.2/base */
/* func_02042b84 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214a674;

u32 func_0204be94(s32 param_1) {
    u8 *g = *(u8 **) &data_0214a674;
    u8 *e;
    if (param_1 != *(s8 *) (g + 14)) {
        goto zero;
    }
    if (param_1 < 0 || param_1 >= 3) {
        e = NULL;
    } else {
        e = *(u8 **) (g + param_1 * 4 + 0x50);
    }
    if (e == NULL) {
        goto zero;
    }
    *(s32 *) (g + 0x40) = *(s16 *) (*(u8 **) (e + 0x9e4) + 136) * 10 + 300;
    return 1;
zero:
    return 0;
}
