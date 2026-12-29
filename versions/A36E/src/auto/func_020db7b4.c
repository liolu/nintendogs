/* compiler: 1.2/base */
/* func_020fe324 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern s32 func_02003a34(void);

void func_020db7b4(s32 *param_1) {
    *param_1 = *param_1 + 1;
    if (func_02003a34()) {
        *(u32 *) (*(u8 **) &data_02154940 + 0x3000 + 0x68c) = 1;
    }
}
