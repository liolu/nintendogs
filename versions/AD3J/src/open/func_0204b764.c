/* compiler: 1.2/base */
/* func_02042440 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a670;
extern u32 data_021554b0;
extern u32 data_0214a674;
extern u32 func_020ce380(u8 *p, u32 n);
extern void func_020ff048(u32 a, u32 b);
extern u32 func_02015c3c(u8 *p, u32 a);

void func_0204b764(u8 *param_1, u32 param_2) {
    u32 puVar2;
    u32 iVar3;
    u16 sVar1;

    puVar2        = func_020ce380(param_1, 0);
    data_0214a670 = puVar2;
    func_020ff048(param_2, puVar2);
    sVar1 = *(u16 *) data_021554b0;
    if (sVar1 != 0 && sVar1 != 0x11 && sVar1 != 8 && sVar1 != 0x10) {
        return;
    }
    iVar3                   = data_0214a674;
    puVar2                  = func_02015c3c(param_1, param_2);
    *(u32 *) (iVar3 + 0x5c) = puVar2;
    func_020ff048(param_2, *(u32 *) (data_0214a674 + 0x5c));
}
