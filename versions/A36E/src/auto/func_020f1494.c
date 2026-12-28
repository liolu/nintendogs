/* compiler: 1.2/base */
/* func_02107274 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;

void func_020f1494(s32 *param_1) {
    *param_1 = *param_1 + 1;
    if (*param_1 > 20) {
        u8 *obj                 = (u8 *) data_02154940;
        *(u32 *) (obj + 0x368c) = 1;
    }
}
