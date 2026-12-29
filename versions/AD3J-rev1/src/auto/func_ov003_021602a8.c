/* compiler: 1.2/base */
/* func_ov004_0216472c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a, b, c;
} Vec3U;

extern int func_020e2e1c(void);
extern void func_020e17d8(int);
extern void func_02038ef8(int);
extern void func_02069668(int, Vec3U *, int);
extern void func_02036fbc(int, int);
extern int func_020351a0(int);
extern void func_0202f91c(int);

void func_ov003_021602a8(int param_1) {
    Vec3U local;
    int iVar1;

    *(int *) (param_1 + 0x4a8) = 0;
    *(int *) (param_1 + 0x2a0) = *(int *) (param_1 + 0x2a0) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x414) = *(int *) (param_1 + 0x414) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x420) = *(int *) (param_1 + 0x420) - *(int *) (param_1 + 0x4a8);
    *(int *) (param_1 + 0x4ac) = *(int *) (param_1 + 0x4ac) + 1;
    iVar1                      = func_020e2e1c();
    if (iVar1 != 0) {
        func_020e17d8(*(int *) (param_1 + 0x4a8));
    }
    local = *(Vec3U *) (param_1 + 0x3a8);
    func_02038ef8(param_1);
    func_02069668(param_1 + 0x2a0, &local, param_1 + 0x278);
    func_02036fbc(param_1, 768);
    iVar1 = func_020351a0(param_1);
    if (iVar1 != 0) {
        func_0202f91c(param_1);
    }
}
