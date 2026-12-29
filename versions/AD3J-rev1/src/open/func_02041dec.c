/* compiler: 1.2/base */
/* func_02042440 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214b480;
extern u32 data_02153708;
extern u32 data_0214b484;
extern u32 func_0209357c(u8 *p, u32 n);
extern void func_020c4eec(u32 a, u32 b);
extern u32 func_0200c2c4(u8 *p, u32 a);

void func_02041dec(u8 *param_1, u32 param_2) {
    u32 puVar2;
    u32 iVar3;
    u16 sVar1;

    puVar2        = func_0209357c(param_1, 0);
    data_0214b480 = puVar2;
    func_020c4eec(param_2, puVar2);
    sVar1 = *(u16 *) data_02153708;
    if (sVar1 != 0 && sVar1 != 0x11 && sVar1 != 8 && sVar1 != 0x10) {
        return;
    }
    iVar3                   = data_0214b484;
    puVar2                  = func_0200c2c4(param_1, param_2);
    *(u32 *) (iVar3 + 0x5c) = puVar2;
    func_020c4eec(param_2, *(u32 *) (data_0214b484 + 0x5c));
}
