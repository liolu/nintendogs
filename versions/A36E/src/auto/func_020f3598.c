/* compiler: 1.2/base */
/* func_02117040 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;

void func_020f3598(s32 *param_1) {
    *param_1 = *param_1 + 1;
    if (*param_1 > 10) {
        u8 *p                 = data_02154940;
        *(s32 *) (p + 0x368c) = 1;
    }
}
