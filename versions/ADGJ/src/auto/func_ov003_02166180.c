/* compiler: 1.2/base */
/* func_ov004_0216b764 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int *data_0214a674;
extern int func_0203ec38(int, int);
extern int func_02039230(int);
extern void func_02030f94(int, int);
extern void func_0209924c(int, int, int);
extern void func_01ff832c(int, int, int, int);
extern void func_02042854(int);
extern void func_02040934(int, int);
extern int func_ov003_02166854(int, int);
extern void func_02047c30(int, int);

void func_ov003_02166180(int param_1) {
    int iVar1;
    int bVar2;

    bVar2 = 0;
    iVar1 = func_0203ec38(param_1, 0x1c);
    if (iVar1 != 0 && (iVar1 = *data_0214a674 * 0x10dcd + 1, *data_0214a674 = iVar1, (u16) ((u32) (iVar1 << 16) >> 31) != 0)) {
        bVar2 = 1;
    }
    iVar1 = func_02039230(param_1);
    if (iVar1 != 0) {
        func_02030f94(iVar1, param_1 + 0x3d8);
        func_0209924c(param_1 + 0x3d8, param_1 + 0x2a0, param_1 + 0x26c);
        func_01ff832c(0x64000, param_1 + 0x26c, param_1 + 0x2a0, param_1 + 0x26c);
        func_02042854(param_1);
        func_02040934(param_1, 0x300);
    }
    iVar1 = func_ov003_02166854(param_1, iVar1);
    if (iVar1 == 0) {
        if (bVar2) {
            func_02047c30(param_1, 0x49f);
            return;
        }
        return;
    }
    return;
}
