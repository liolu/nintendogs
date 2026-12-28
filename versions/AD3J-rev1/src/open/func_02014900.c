/* compiler: 1.2/base */
/* func_02014400 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_021382f4[];
extern void func_0201d214(u32 p);
extern void func_020357c0(u32 p, u32 v);
void func_02014900(u32 param_1) {
    s32 iVar1;
    func_0201d214(param_1);
    iVar1 = 1;
    if ((*(u8 *) (param_1 + 0xac) <= 0x18) && ((1 << (u32) * (u8 *) (param_1 + 0xac) & 0x01800003) != 0)) {
        iVar1 = 0;
    }
    func_020357c0(param_1, iVar1);
    ((void (*)(u32, u32))(((u32 *) data_021382f4)[*(s8 *) (param_1 + 0xa5)]))(param_1, 5);
}
