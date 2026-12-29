/* compiler: 1.2/base */
/* func_02117040 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

void func_020f78e0(s32 *param_1) {
    *param_1 = *param_1 + 1;
    if (*param_1 > 10) {
        u8 *p                 = data_021554e8;
        *(s32 *) (p + 0x34d4) = 1;
    }
}
