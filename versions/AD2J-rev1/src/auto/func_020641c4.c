/* compiler: 1.2/base */
/* func_0208a240 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214b9ec;
extern s32 data_0214b9fc;
extern u32 data_0214ba0c[];
extern u32 data_0214b9f8;
extern u32 data_0214b9e8;
extern u32 data_0214ba04;

extern u32 func_0208120c(void);
extern void func_02081220(u32 irq);
extern void func_0208127c(u32 a);
extern u32 func_02064570(void);

u32 *func_020641c4(u32 param_1) {
    u32 irq;
    u32 iVar3;
    u32 iVar6;
    u32 *piVar7;
    u32 *piVar8;
    u32 *puVar4;

    irq = func_0208120c();
    if ((param_1 & 1) == 0) {
        goto noflag;
    }
    iVar3 = func_02064570();
    if (data_0214b9ec != iVar3) {
        goto main;
    }
    do {
        func_02081220(irq);
        func_0208127c(100);
        irq   = func_0208120c();
        iVar3 = func_02064570();
    } while (data_0214b9ec == iVar3);
    goto main;
noflag:
    iVar3 = func_02064570();
    if (data_0214b9ec == iVar3) {
        func_02081220(irq);
        return NULL;
    }
main:
    iVar3         = data_0214b9fc + 1;
    piVar8        = (u32 *) data_0214ba0c[data_0214b9fc];
    data_0214b9fc = iVar3;
    if ((s32) iVar3 > 8) {
        data_0214b9fc = 0;
    }
    iVar3  = *piVar8;
    piVar7 = piVar8;
    while (iVar3 != 0) {
        piVar7 = (u32 *) *piVar7;
        iVar3  = *piVar7;
    }
    puVar4 = (u32 *) data_0214b9f8;
    if (puVar4 != NULL) {
        *puVar4 = (u32) piVar8;
    } else {
        data_0214b9e8 = (u32) piVar8;
    }
    iVar3         = data_0214ba04;
    iVar6         = data_0214b9ec;
    data_0214b9f8 = (u32) piVar7;
    data_0214ba04 = iVar3 - 1;
    data_0214b9ec = iVar6 + 1;
    func_02081220(irq);
    return piVar8;
}
