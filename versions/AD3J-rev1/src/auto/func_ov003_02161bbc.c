/* compiler: 1.2/base */
/* func_ov004_0216602c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_020e2e1c(void);
extern void func_020e17d8(u32);
extern void func_ov003_02165bc4(int);
extern int func_020351a0(int);
extern void func_0203e2b8(int, int);

void func_ov003_02161bbc(int param_1) {
    int iVar1;

    *(u32 *) (param_1 + 0x4a8) = 0;
    *(int *) (param_1 + 0x2a0) = *(int *) (param_1 + 0x2a0) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x414) = *(int *) (param_1 + 0x414) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x420) = *(int *) (param_1 + 0x420) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x4ac) = *(int *) (param_1 + 0x4ac) + 1;
    iVar1                      = func_020e2e1c();
    if (iVar1 != 0) {
        func_020e17d8(*(u32 *) (param_1 + 0x4a8));
    }
    func_ov003_02165bc4(param_1);
    iVar1 = func_020351a0(param_1);
    if (iVar1 != 0) {
        func_0203e2b8(param_1, 0x489);
    }
}
