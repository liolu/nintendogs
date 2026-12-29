/* compiler: 1.2/base */
/* func_02089f0c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 func_020b0944(u32 a);
extern u32 *func_020b0d0c(u32 a);
extern void func_020b07d4(void);
void func_020b09d8(u32 param_1) {
    u8 bVar1;
    u32 *piVar2;
    bVar1 = func_020b0944(param_1);
    if (bVar1) {
        return;
    }
    do {
        piVar2 = func_020b0d0c(0);
    } while (piVar2 != NULL);
    bVar1 = func_020b0944(param_1);
    if (bVar1) {
        return;
    }
    func_020b07d4();
    bVar1 = func_020b0944(param_1);
    if (bVar1) {
        return;
    }
    do {
        func_020b0d0c(1);
        bVar1 = func_020b0944(param_1);
    } while (!bVar1);
}
