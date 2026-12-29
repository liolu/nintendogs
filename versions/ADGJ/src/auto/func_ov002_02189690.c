/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_ov003_0218eab0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_0204b8ac(int a);
extern int func_0204b904(int a);
extern void func_02047c30(int p, s16 v);
extern void func_0203f78c(int p, s16 v);

void func_ov002_02189690(int param_1) {
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;

    iVar1 = func_0204b8ac((int) *(s8 *) (param_1 + 0x88));
    if (iVar1 == 0) {
        func_02047c30(param_1, 0x439);
        return;
    }
    iVar4 = iVar1 - 1;
    iVar3 = 0;
    do {
        iVar2 = func_0204b904(iVar3);
        if (iVar4 == iVar2) {
            break;
        }
        iVar3 = (s8) (iVar3 + 1);
    } while (iVar3 < 3);
    func_0203f78c(param_1, (s16) iVar3);
    func_02047c30(param_1, 0x43a);
}
