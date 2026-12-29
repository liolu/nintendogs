/* compiler: 1.2/base */
/* func_02107274 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;

void func_020f575c(s32 *param_1) {
    *param_1 = *param_1 + 1;
    if (*param_1 > 20) {
        u8 *obj                 = (u8 *) data_021554e8;
        *(u32 *) (obj + 0x34d4) = 1;
    }
}
