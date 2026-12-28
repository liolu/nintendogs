/* compiler: 1.2/base */
/* func_0201445c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021382f4[];
extern void func_0201d214(u32 p);
extern void func_020357c0(u32 p, int q);

void func_0201495c(u32 param_1) {
    int iVar1;

    func_0201d214(param_1);
    iVar1 = 1;
    if ((*(u8 *) (param_1 + 0xac) <= 0x18) && ((1 << *(u8 *) (param_1 + 0xac)) & 0x01800003) != 0) {
        iVar1 = 0;
    }
    func_020357c0(param_1, iVar1);
    ((void (*)(u32, int)) data_021382f4[*(s8 *) (param_1 + 0xa5)])(param_1, 4);
}
