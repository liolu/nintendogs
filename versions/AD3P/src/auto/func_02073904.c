/* compiler: 1.2/base */
/* func_020731b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_0208112c(void);
extern void func_02081140(u32 a);
extern int func_0207d558(u32 *p, int a);
extern void func_0207d570(u32 *p, int a);
extern void func_020738cc(int a);

void func_02073904(u32 *param_1, int param_2) {
    u32 uVar3;
    int iVar1;
    int iVar2;

    uVar3 = func_0208112c();
    iVar1 = func_0207d558(param_1, 0);
    while (iVar1 != 0) {
        iVar2 = func_0207d558(param_1, iVar1);
        if (*(int *) (iVar1 + 8) == param_2) {
            func_0207d570(param_1, iVar1);
            func_020738cc(iVar1);
        }
        iVar1 = iVar2;
    }
    func_02081140(uVar3);
}
