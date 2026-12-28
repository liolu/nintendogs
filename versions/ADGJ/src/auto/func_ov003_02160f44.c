/* compiler: 1.2/base */
/* func_ov004_02166574 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_02031a64(int);
extern void func_0202e9ac(int, int, int, u32);
extern void func_0202e660(int, int, int, u32);
extern int func_0211cc54(void);
extern void func_0211b610(int);
extern void func_ov003_02164a04(int);
extern int func_0203eb18(int);
extern void func_02047c30(int, int);

void func_ov003_02160f44(int param_1) {
    int v;
    int iVar2;

    v = func_02031a64(param_1);
    func_0202e9ac(param_1, 14, 40, (u32) ((((s64) v * 0x9d) + 0x800) >> 12));
    v = func_02031a64(param_1);
    func_0202e660(param_1, 17, 35, -(u32) ((((s64) v * -68) + 0x800) >> 12));
    *(int *) (param_1 + 0x4a8) = 0;
    *(int *) (param_1 + 0x2a0) = *(int *) (param_1 + 0x2a0) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x414) = *(int *) (param_1 + 0x414) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x420) = *(int *) (param_1 + 0x420) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x4ac) = *(int *) (param_1 + 0x4ac) + 1;
    iVar2                      = func_0211cc54();
    if (iVar2 != 0) {
        func_0211b610(*(int *) (param_1 + 0x4a8));
    }
    func_ov003_02164a04(param_1);
    iVar2 = func_0203eb18(param_1);
    if (iVar2 != 0) {
        func_02047c30(param_1, 0x483);
    }
}
