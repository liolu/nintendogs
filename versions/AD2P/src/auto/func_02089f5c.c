/* compiler: 1.2/base */
/* func_0208a1a4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_02089a20(u32 p);
u32 func_02089a68(void);
s32 func_02089b90(void);
void func_02089d54(u32 v);
void func_02089ac0(void);
u32 func_02089ff8(u32 v);

u32 func_02089f5c(u32 param_1)
{
    u32 piVar2;
    s32 iVar3;

    if (func_02089a20(param_1) == 0) {
        return 0;
    }
    piVar2 = func_02089a68();
    if (piVar2 != 0) {
        return piVar2;
    }
    if ((param_1 & 1) == 0) {
        return 0;
    }
    iVar3 = func_02089b90();
    if (iVar3 > 0) {
        do {
            piVar2 = func_02089ff8(0);
        } while (piVar2 != 0);
        piVar2 = func_02089a68();
        if (piVar2 != 0) {
            return piVar2;
        }
    } else {
        func_02089d54(1);
    }
    func_02089ac0();
    do {
        func_02089ff8(1);
        piVar2 = func_02089a68();
    } while (piVar2 == 0);
    return piVar2;
}
