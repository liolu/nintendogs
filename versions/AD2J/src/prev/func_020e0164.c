/* compiler: 1.2/base */
/* func_020fe324 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern s32 func_020039d0(void);

void func_020e0164(s32 *param_1) {
    *param_1 = *param_1 + 1;
    if (func_020039d0()) {
        *(u32 *) (*(u8 **) &data_021554e8 + 0x3000 + 0x4d4) = 1;
    }
}
