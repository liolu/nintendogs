/* compiler: 1.2/base */
/* func_ov004_0216472c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a, b, c;
} Vec3U;

extern int func_0211cc54(void);
extern void func_0211b610(int);
extern void func_02042870(int);
extern void func_02099280(int, Vec3U *, int);
extern void func_02040934(int, int);
extern int func_0203eb18(int);
extern void func_02039294(int);

void func_ov003_0215f0e8(int param_1) {
    Vec3U local;
    int iVar1;

    *(int *) (param_1 + 0x4a8) = 0;
    *(int *) (param_1 + 0x2a0) = *(int *) (param_1 + 0x2a0) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x414) = *(int *) (param_1 + 0x414) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x420) = *(int *) (param_1 + 0x420) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x4ac) = *(int *) (param_1 + 0x4ac) + 1;
    iVar1                      = func_0211cc54();
    if (iVar1 != 0) {
        func_0211b610(*(int *) (param_1 + 0x4a8));
    }
    local = *(Vec3U *) (param_1 + 0x3a8);
    func_02042870(param_1);
    func_02099280(param_1 + 0x2a0, &local, param_1 + 0x278);
    func_02040934(param_1, 768);
    iVar1 = func_0203eb18(param_1);
    if (iVar1 != 0) {
        func_02039294(param_1);
    }
}
