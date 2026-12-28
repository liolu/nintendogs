/* compiler: 1.2/base */
/* func_02034fc4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_0203e460(u8 *param_1) {
    s32 v = *(s16 *) (param_1 + 0xe8);
    switch (v) {
        case 0x3d6:
            return 0;
        case 0x3d7:
            return 1;
        case 0x3d8:
            return 2;
        case 0x3d9:
            return 3;
        default:
            return 0xffffffff;
    }
}
