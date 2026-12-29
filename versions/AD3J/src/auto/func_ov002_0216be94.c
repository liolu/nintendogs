/* compiler: 1.2/base */
/* func_ov003_02171490 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_ov002_0216f368(int a, int b, int c, int d);
extern void func_02047c30(int a, int b);
extern void func_ov002_02188f40(int a, int b);

void func_ov002_0216be94(int param_1) {
    int iVar1;

    iVar1 = func_ov002_0216f368(param_1, 0x11d, -1, 0);
    if ((*(s16 *) (param_1 + 0xe8) >= 0x119) && (*(s16 *) (param_1 + 0xe8) <= 0x121)) {
        return;
    }
    if (iVar1 == 0) {
        return;
    }
    if ((*(u16 *) (param_1 + 0xf4) >= 0x4f) && (*(u16 *) (param_1 + 0xf4) < 99)) {
        func_02047c30(param_1, 0x437);
        return;
    }
    func_ov002_02188f40(param_1, 4);
}
