/* compiler: 1.2/base */
/* func_02014400 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02137560[];
extern void func_02026b8c(u32 p);
extern void func_0203f138(u32 p, u32 v);
void func_0201e278(u32 param_1) {
    s32 iVar1;
    func_02026b8c(param_1);
    iVar1 = 1;
    if ((*(u8 *) (param_1 + 0xac) <= 0x18) && ((1 << (u32) * (u8 *) (param_1 + 0xac) & 0x01800003) != 0)) {
        iVar1 = 0;
    }
    func_0203f138(param_1, iVar1);
    ((void (*)(u32, u32))(((u32 *) data_02137560)[*(s8 *) (param_1 + 0xa5)]))(param_1, 5);
}
