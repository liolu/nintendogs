/* compiler: 1.2/base */
/* func_0208a240 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214d784;
extern s32 data_0214d794;
extern u32 data_0214d7a4[];
extern u32 data_0214d790;
extern u32 data_0214d780;
extern u32 data_0214d79c;

extern u32 func_020b0e80(void);
extern void func_020b0e94(u32 irq);
extern void func_020b0ef0(u32 a);
extern u32 func_02094188(void);

u32 *func_02093ddc(u32 param_1) {
    u32 irq;
    u32 iVar3;
    u32 iVar6;
    u32 *piVar7;
    u32 *piVar8;
    u32 *puVar4;

    irq = func_020b0e80();
    if ((param_1 & 1) == 0) {
        goto noflag;
    }
    iVar3 = func_02094188();
    if (data_0214d784 != iVar3) {
        goto main;
    }
    do {
        func_020b0e94(irq);
        func_020b0ef0(100);
        irq   = func_020b0e80();
        iVar3 = func_02094188();
    } while (data_0214d784 == iVar3);
    goto main;
noflag:
    iVar3 = func_02094188();
    if (data_0214d784 == iVar3) {
        func_020b0e94(irq);
        return NULL;
    }
main:
    iVar3         = data_0214d794 + 1;
    piVar8        = (u32 *) data_0214d7a4[data_0214d794];
    data_0214d794 = iVar3;
    if ((s32) iVar3 > 8) {
        data_0214d794 = 0;
    }
    iVar3  = *piVar8;
    piVar7 = piVar8;
    while (iVar3 != 0) {
        piVar7 = (u32 *) *piVar7;
        iVar3  = *piVar7;
    }
    puVar4 = (u32 *) data_0214d790;
    if (puVar4 != NULL) {
        *puVar4 = (u32) piVar8;
    } else {
        data_0214d780 = (u32) piVar8;
    }
    iVar3         = data_0214d79c;
    iVar6         = data_0214d784;
    data_0214d790 = (u32) piVar7;
    data_0214d79c = iVar3 - 1;
    data_0214d784 = iVar6 + 1;
    func_020b0e94(irq);
    return piVar8;
}
