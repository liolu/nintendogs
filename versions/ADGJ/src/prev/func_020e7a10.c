/* compiler: 1.2/base */
/* func_021060d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_021554e8;
void func_020e7a10(s32 *param_1) {
    *param_1 = *param_1 + 1;
    if (*param_1 > 16) {
        u8 *b                = data_021554e8 + 0x3000;
        *(s32 *) (b + 0x4d4) = 1;
    }
}
