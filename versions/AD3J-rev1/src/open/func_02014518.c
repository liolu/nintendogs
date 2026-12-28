/* compiler: 1.2/base */
/* func_02014514 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021382f4[];
extern void func_0201d214(u8 *p);
extern void func_020357c0(u8 *p, s32 v);

void func_02014518(u8 *param_1) {
    s32 iVar1;

    func_0201d214(param_1);
    iVar1 = 1;
    if (param_1[0xac] <= 24 && ((1u << param_1[0xac]) & 0x01800003) != 0) {
        iVar1 = 0;
    }
    func_020357c0(param_1, iVar1);
    ((void (*)(u8 *, u32)) data_021382f4[(s8) param_1[0xa5]])(param_1, 13);
}
