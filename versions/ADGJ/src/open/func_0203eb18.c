/* compiler: 1.2/base */
/* func_0203567c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_0203eb18(u8 *param_1) {
    u8 *o;
    if (*(s16 *) (param_1 + 256 + 0x60) != *(s16 *) (param_1 + 256 + 0x50)) {
        goto zero;
    }
    o = *(u8 **) (param_1 + 0x74);
    if (o == 0) {
        goto zero;
    }
    if (*(s8 *) (param_1 + 0xd3) <= 0) {
        goto low;
    }
    if (*(s16 *) (param_1 + 256 + 2) < *(s16 *) (o + 24) - 1) {
        goto zero;
    }
    return 1;
low:
    if (*(s16 *) (param_1 + 256 + 2) <= 1) {
        return 1;
    }
zero:
    return 0;
}
