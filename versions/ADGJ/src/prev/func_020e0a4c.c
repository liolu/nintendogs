/* compiler: 1.2/base */
/* func_020fec0c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern BOOL func_020039d0(void);

void func_020e0a4c(s32 *param_1) {
    if (param_1[0] < 16) {
        param_1[0]    = param_1[0] + 1;
        param_1[0x75] = param_1[0x75] - 0x100;
        return;
    }
    {
        BOOL bVar1 = func_020039d0();
        if (bVar1) {
            *(u32 *) (data_021554e8 + 0x34d4) = 1;
        }
    }
}
