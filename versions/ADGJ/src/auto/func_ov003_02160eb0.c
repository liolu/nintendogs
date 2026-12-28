/* compiler: 1.2/base */
/* func_ov004_0216602c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_0211cc54(void);
extern void func_0211b610(u32);
extern void func_ov003_02164a04(int);
extern int func_0203eb18(int);
extern void func_02047c30(int, int);

void func_ov003_02160eb0(int param_1) {
    int iVar1;

    *(u32 *) (param_1 + 0x4a8) = 0;
    *(int *) (param_1 + 0x2a0) = *(int *) (param_1 + 0x2a0) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x414) = *(int *) (param_1 + 0x414) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x420) = *(int *) (param_1 + 0x420) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x4ac) = *(int *) (param_1 + 0x4ac) + 1;
    iVar1                      = func_0211cc54();
    if (iVar1 != 0) {
        func_0211b610(*(u32 *) (param_1 + 0x4a8));
    }
    func_ov003_02164a04(param_1);
    iVar1 = func_0203eb18(param_1);
    if (iVar1 != 0) {
        func_02047c30(param_1, 0x484);
    }
}
