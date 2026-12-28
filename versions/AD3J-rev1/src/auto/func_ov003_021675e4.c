/* compiler: 1.2/base */
/* func_ov004_0216b9fc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

struct Vec3 {
    u32 v[3];
};

extern int *data_0214b484;
extern int func_020351a0(int);
extern int func_0202f8b8(int);
extern void func_0202761c(int, void *);
extern void func_02038edc(int);
extern void func_02036fbc(int, int);
extern int func_ov003_02167a14(int, int);
extern void func_0203e2b8(int, int);

void func_ov003_021675e4(int param_1) {
    int iVar1;
    int iVar2;
    u32 uVar3;

    iVar1 = func_020351a0(param_1);
    iVar2 = func_0202f8b8(param_1);
    if (iVar2 != 0) {
        func_0202761c(iVar2, (void *) (param_1 + 0x26c));
        *(struct Vec3 *) (param_1 + 0x3d8) = *(struct Vec3 *) (param_1 + 0x26c);
        func_02038edc(param_1);
        func_02036fbc(param_1, 0x300);
    }
    iVar2 = func_ov003_02167a14(param_1, iVar2);
    if (iVar2 != 0) {
        return;
    }
    if (iVar1 == 0) {
        return;
    }
    if (*(int *) (param_1 + 0x4ac) >= 2) {
        uVar3          = *data_0214b484 * 0x10dcd + 1;
        *data_0214b484 = uVar3;
        uVar3          = (u16) ((((u16) uVar3) * 3u) >> 16);
        switch (uVar3) {
            case 0:
                func_0203e2b8(param_1, 0x4cb);
                return;
            case 1:
                func_0203e2b8(param_1, 0x4cc);
                return;
            case 2:
                func_0203e2b8(param_1, 0x4cd);
                return;
        }
        return;
    }
    iVar2          = *data_0214b484 * 0x10dcd + 1;
    iVar1          = iVar2 * 0x10000;
    *data_0214b484 = iVar2;
    {
        u16 s = (u16) (((u32) iVar1) >> 31);
        switch (s) {
            case 0:
                func_0203e2b8(param_1, 0x4cc);
                return;
            case 1:
                func_0203e2b8(param_1, 0x4cd);
                return;
        }
    }
    return;
}
