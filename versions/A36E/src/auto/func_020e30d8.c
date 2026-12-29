/* compiler: 1.2/base */
/* func_021060d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_02154940;
void func_020e30d8(s32 *param_1) {
    *param_1 = *param_1 + 1;
    if (*param_1 > 16) {
        u8 *b                = data_02154940 + 0x3000;
        *(s32 *) (b + 0x68c) = 1;
    }
}
