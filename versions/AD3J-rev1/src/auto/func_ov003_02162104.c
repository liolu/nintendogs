/* compiler: 1.2/base */
/* func_ov004_02166574 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_020280ec(int);
extern void func_02025034(int, int, int, u32);
extern void func_02024ce8(int, int, int, u32);
extern int func_020e2e1c(void);
extern void func_020e17d8(int);
extern void func_ov003_02165bc4(int);
extern int func_020351a0(int);
extern void func_0203e2b8(int, int);

void func_ov003_02162104(int param_1) {
    int v;
    int iVar2;

    v = func_020280ec(param_1);
    func_02025034(param_1, 14, 40, (u32) ((((s64) v * 0x9d) + 0x800) >> 12));
    v = func_020280ec(param_1);
    func_02024ce8(param_1, 17, 35, -(u32) ((((s64) v * -68) + 0x800) >> 12));
    *(int *) (param_1 + 0x4a8) = 0;
    *(int *) (param_1 + 0x2a0) = *(int *) (param_1 + 0x2a0) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x414) = *(int *) (param_1 + 0x414) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x420) = *(int *) (param_1 + 0x420) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x4ac) = *(int *) (param_1 + 0x4ac) + 1;
    iVar2                      = func_020e2e1c();
    if (iVar2 != 0) {
        func_020e17d8(*(int *) (param_1 + 0x4a8));
    }
    func_ov003_02165bc4(param_1);
    iVar2 = func_020351a0(param_1);
    if (iVar2 != 0) {
        func_0203e2b8(param_1, 0x483);
    }
}
