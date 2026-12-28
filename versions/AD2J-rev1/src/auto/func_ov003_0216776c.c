/* compiler: 1.2/base */
/* func_ov004_0216bb84 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

struct Vec3 {
    u32 v[3];
};

extern int func_02035294(int, int);
extern int func_0202f8b8(int);
extern void func_0202761c(int, void *);
extern void func_02038edc(int);
extern void func_02036fbc(int, int);
extern int func_ov003_02167a14(int, int);
extern void func_0203e2b8(int, int);

void func_ov003_0216776c(int param_1) {
    int iVar1;
    int iVar2;

    iVar1 = func_02035294(param_1, 0x2d);
    iVar2 = func_0202f8b8(param_1);
    if (iVar2 != 0) {
        func_0202761c(iVar2, (void *) (param_1 + 0x26c));
        *(struct Vec3 *) (param_1 + 0x3d8) = *(struct Vec3 *) (param_1 + 0x26c);
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x300);
    }
    iVar2 = func_ov003_02167a14(param_1, iVar2);
    if (iVar2 == 0) {
        if (iVar1 != 0) {
            func_0203e2b8(param_1, 0x4a2);
            return;
        }
        return;
    }
}
