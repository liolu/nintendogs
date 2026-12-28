/* compiler: 1.2/base */
/* func_02022b7c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02022b38(u8 *param_1) {
    u8 b6;
    if (*(u8 *) (param_1 + 0xc5) == 0) {
        return;
    }
    b6 = *(u8 *) (param_1 + 0xc7);
    if (*(s16 *) (param_1 + 0xf0) != *(s16 *) (param_1 + 0xf2) + 0xc) {
        return;
    }
    if (*(u8 *) (param_1 + 0xc4) == b6) {
        *(u16 *) (param_1 + 0x130) = *(u16 *) (param_1 + 0x130) + 1;
    }
}
