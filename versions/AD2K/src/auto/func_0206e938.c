/* compiler: 1.2/base */
/* func_020731b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_0207c414(void);
extern void func_0207c428(u32 a);
extern int func_02078600(u32 *p, int a);
extern void func_02078618(u32 *p, int a);
extern void func_0206e900(int a);

void func_0206e938(u32 *param_1, int param_2) {
    u32 uVar3;
    int iVar1;
    int iVar2;

    uVar3 = func_0207c414();
    iVar1 = func_02078600(param_1, 0);
    while (iVar1 != 0) {
        iVar2 = func_02078600(param_1, iVar1);
        if (*(int *) (iVar1 + 8) == param_2) {
            func_02078618(param_1, iVar1);
            func_0206e900(iVar1);
        }
        iVar1 = iVar2;
    }
    func_0207c428(uVar3);
}
