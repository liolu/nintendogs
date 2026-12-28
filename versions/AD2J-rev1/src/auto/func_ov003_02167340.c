/* compiler: 1.2/base */
/* func_ov004_0216b764 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int *data_0214b484;
extern int func_020352c0(int, int);
extern int func_0202f8b8(int);
extern void func_0202761c(int, int);
extern void func_02069634(int, int, int);
extern void func_01ff832c(int, int, int, int);
extern void func_02038edc(int);
extern void func_02036fbc(int, int);
extern int func_ov003_02167a14(int, int);
extern void func_0203e2b8(int, int);

void func_ov003_02167340(int param_1) {
    int iVar1;
    int bVar2;

    bVar2 = 0;
    iVar1 = func_020352c0(param_1, 0x1c);
    if (iVar1 != 0 && (iVar1 = *data_0214b484 * 0x10dcd + 1, *data_0214b484 = iVar1, (u16) ((u32) (iVar1 << 16) >> 31) != 0)) {
        bVar2 = 1;
    }
    iVar1 = func_0202f8b8(param_1);
    if (iVar1 != 0) {
        func_0202761c(iVar1, param_1 + 0x3d8);
        func_02069634(param_1 + 0x3d8, param_1 + 0x2a0, param_1 + 0x26c);
        func_01ff832c(0x64000, param_1 + 0x26c, param_1 + 0x2a0, param_1 + 0x26c);
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x300);
    }
    iVar1 = func_ov003_02167a14(param_1, iVar1);
    if (iVar1 == 0) {
        if (bVar2) {
            func_0203e2b8(param_1, 0x49f);
            return;
        }
        return;
    }
    return;
}
