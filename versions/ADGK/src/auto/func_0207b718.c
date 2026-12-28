/* compiler: 1.2/base */
/* func_0207fe4c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_0207b718(u8 *param_1, u8 *param_2) {
    u32 a = *(vu32 *) (param_2 + 0x10);
    u32 b = *(vu32 *) (param_2 + 0x14);
    if (a == 0) {
        *(vu32 *) (param_1 + 0x8c) = b;
    } else {
        *(vu32 *) ((u8 *) a + 0x14) = b;
    }
    if (b == 0) {
        *(vu32 *) (param_1 + 0x88) = a;
    } else {
        *(vu32 *) ((u8 *) b + 0x10) = a;
    }
}
