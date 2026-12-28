/* compiler: 1.2/base */
/* func_020731b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_0208134c(void);
extern void func_02081360(u32 a);
extern int func_0207d5a0(u32 *p, int a);
extern void func_0207d5b8(u32 *p, int a);
extern void func_020738a0(int a);

void func_020738d8(u32 *param_1, int param_2) {
    u32 uVar3;
    int iVar1;
    int iVar2;

    uVar3 = func_0208134c();
    iVar1 = func_0207d5a0(param_1, 0);
    while (iVar1 != 0) {
        iVar2 = func_0207d5a0(param_1, iVar1);
        if (*(int *) (iVar1 + 8) == param_2) {
            func_0207d5b8(param_1, iVar1);
            func_020738a0(iVar1);
        }
        iVar1 = iVar2;
    }
    func_02081360(uVar3);
}
