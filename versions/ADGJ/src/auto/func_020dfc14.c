/* compiler: 1.2/base */
/* func_020fddc0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

void func_020dfc14(s32 param_1) {
    u8 *p = data_021554e8;
    if (*(s32 *) (p + 0xb0) != 0) {
        return;
    }
    if (param_1 < 0) {
        return;
    }
    if (param_1 < 42) {
        *(s32 *) (p + 0xb4) = param_1;
    }
}
