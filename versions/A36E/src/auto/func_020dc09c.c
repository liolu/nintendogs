/* compiler: 1.2/base */
/* func_020fec0c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern BOOL func_02003a34(void);

void func_020dc09c(s32 *param_1) {
    if (param_1[0] < 16) {
        param_1[0]    = param_1[0] + 1;
        param_1[0x75] = param_1[0x75] - 0x100;
        return;
    }
    {
        BOOL bVar1 = func_02003a34();
        if (bVar1) {
            *(u32 *) (data_02154940 + 0x368c) = 1;
        }
    }
}
