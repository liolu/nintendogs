/* compiler: 1.2/base */
/* func_02014514 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02137560[];
extern void func_02026b8c(u8 *p);
extern void func_0203f138(u8 *p, s32 v);

void func_0201de90(u8 *param_1) {
    s32 iVar1;

    func_02026b8c(param_1);
    iVar1 = 1;
    if (param_1[0xac] <= 24 && ((1u << param_1[0xac]) & 0x01800003) != 0) {
        iVar1 = 0;
    }
    func_0203f138(param_1, iVar1);
    ((void (*)(u8 *, u32)) data_02137560[(s8) param_1[0xa5]])(param_1, 13);
}
