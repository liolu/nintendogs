/* compiler: 1.2/base */
/* func_ov004_0216b840 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_0202f8b8(int);
extern void func_0202761c(int, int);
extern void func_02069634(int, int, int);
extern void func_01ff832c(int, int, int, int);
extern void func_02038edc(int);
extern void func_02036fbc(int, int);
extern int func_ov003_02167a14(int, int);
extern void func_0203e2b8(int, int);

void func_ov003_02167420(int param_1) {
    u16 uVar1;
    int iVar2;
    int flag;

    uVar1 = *(u16 *) (param_1 + 0x10a);
    flag  = uVar1 > 200;
    iVar2 = func_0202f8b8(param_1);
    if (iVar2 != 0) {
        func_0202761c(iVar2, param_1 + 0x3d8);
        func_02069634(param_1 + 0x3d8, param_1 + 0x2a0, param_1 + 0x26c);
        func_01ff832c(0x64000, param_1 + 0x26c, param_1 + 0x2a0, param_1 + 0x26c);
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x300);
    }
    iVar2 = func_ov003_02167a14(param_1, iVar2);
    if (iVar2 == 0) {
        if (flag != 0) {
            func_0203e2b8(param_1, 0x49e);
        }
    }
}
