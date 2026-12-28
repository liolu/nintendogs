/* compiler: 1.2/base */
/* func_0208a1a4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_02089bac(u32 p);
u32 func_02089bf4(void);
s32 func_02089d1c(void);
void func_02089ee0(u32 v);
void func_02089c4c(void);
u32 func_0208a184(u32 v);

u32 func_0208a0e8(u32 param_1) {
    u32 piVar2;
    s32 iVar3;

    if (func_02089bac(param_1) == 0) {
        return 0;
    }
    piVar2 = func_02089bf4();
    if (piVar2 != 0) {
        return piVar2;
    }
    if ((param_1 & 1) == 0) {
        return 0;
    }
    iVar3 = func_02089d1c();
    if (iVar3 > 0) {
        do {
            piVar2 = func_0208a184(0);
        } while (piVar2 != 0);
        piVar2 = func_02089bf4();
        if (piVar2 != 0) {
            return piVar2;
        }
    } else {
        func_02089ee0(1);
    }
    func_02089c4c();
    do {
        func_0208a184(1);
        piVar2 = func_02089bf4();
    } while (piVar2 == 0);
    return piVar2;
}
