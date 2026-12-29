/* compiler: 1.2/base */
/* func_02115114 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

void func_020f59b0(s32 *param_1) {
    u8 *p = data_021554e8;
    if (*(s32 *) (p + 0xb4) == 4) {
        goto setflag;
    }
    if (*(s32 *) (p + 0xb4) != 37) {
        goto other;
    }
setflag:
    *(s32 *) (p + 0x3000 + 0x4d4) = 1;
    return;
other:
    if (*param_1 < 16) {
        *param_1 = *param_1 + 1;
    } else {
        *(s32 *) (p + 0x3000 + 0x4d4) = 1;
    }
}
