/* compiler: 1.2/base */
/* func_0208a1a4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_02084c74(u32 p);
u32 func_02084cbc(void);
s32 func_02084de4(void);
void func_02084fa8(u32 v);
void func_02084d14(void);
u32 func_0208524c(u32 v);

u32 func_020851b0(u32 param_1) {
    u32 piVar2;
    s32 iVar3;

    if (func_02084c74(param_1) == 0) {
        return 0;
    }
    piVar2 = func_02084cbc();
    if (piVar2 != 0) {
        return piVar2;
    }
    if ((param_1 & 1) == 0) {
        return 0;
    }
    iVar3 = func_02084de4();
    if (iVar3 > 0) {
        do {
            piVar2 = func_0208524c(0);
        } while (piVar2 != 0);
        piVar2 = func_02084cbc();
        if (piVar2 != 0) {
            return piVar2;
        }
    } else {
        func_02084fa8(1);
    }
    func_02084d14();
    do {
        func_0208524c(1);
        piVar2 = func_02084cbc();
    } while (piVar2 == 0);
    return piVar2;
}
