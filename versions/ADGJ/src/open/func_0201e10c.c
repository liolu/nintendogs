/* compiler: 1.2/base */
/* func_02014790 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02137560[];
extern void func_02026b8c(u32 p);
extern void func_0203f138(u32 p, u32 v);
void func_0201e10c(u32 param_1) {
    s8 cVar1;
    s32 iVar2;
    func_02026b8c(param_1);
    cVar1 = *(s8 *) (param_1 + 0xac);
    if (cVar1 != 0 && cVar1 != 1 && cVar1 != 0x17 && cVar1 != 0x18) {
        *(s16 *) (param_1 + 0x108) = 0x2000;
    }
    iVar2 = 1;
    if ((*(u8 *) (param_1 + 0xac) <= 0x18) && ((1 << (u32) * (u8 *) (param_1 + 0xac) & 0x01800003) != 0)) {
        iVar2 = 0;
    }
    func_0203f138(param_1, iVar2);
    ((void (*)(u32, u32))(((u32 *) data_02137560)[*(s8 *) (param_1 + 0xa5)]))(param_1, 8);
}
