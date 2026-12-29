/* compiler: 1.2/base */
/* func_ov005_02167390 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02156a44;
void func_0206cf78(u8 *p);
void func_020bf910(u32 a, u32 b);

void func_ov004_02162078(u8 *param_1) {
    u32 *piVar1;
    u32 *iVar5;
    u32 *piVar3;
    u32 iVar4;
    u32 iVar2;
    s16 i;

    iVar5 = *(u32 **) (param_1 + 0x214);
    func_0206cf78(param_1);
    iVar2  = piVar3 ? *piVar3 : 0;
    piVar3 = *(u32 **) &data_02156a44;
    i      = 0;
    do {
        piVar3 = *(u32 **) &data_02156a44;
        iVar4  = piVar3 ? *piVar3 : 0;
        func_020bf910(iVar4, *(u32 *) ((u8 *) iVar5 + (i << 2) + 8));
        *(u32 *) ((u8 *) iVar5 + ((u32) i << 2) + 8) = 0;
        i                                            = (s16) (i + 1);
    } while (i < 4);
}
