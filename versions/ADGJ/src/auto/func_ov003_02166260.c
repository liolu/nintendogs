/* compiler: 1.2/base */
/* func_ov004_0216b840 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_02039230(int);
extern void func_02030f94(int, int);
extern void func_0209924c(int, int, int);
extern void func_01ff832c(int, int, int, int);
extern void func_02042854(int);
extern void func_02040934(int, int);
extern int func_ov003_02166854(int, int);
extern void func_02047c30(int, int);

void func_ov003_02166260(int param_1) {
    u16 uVar1;
    int iVar2;
    int flag;

    uVar1 = *(u16 *) (param_1 + 0x10a);
    flag  = uVar1 > 200;
    iVar2 = func_02039230(param_1);
    if (iVar2 != 0) {
        func_02030f94(iVar2, param_1 + 0x3d8);
        func_0209924c(param_1 + 0x3d8, param_1 + 0x2a0, param_1 + 0x26c);
        func_01ff832c(0x64000, param_1 + 0x26c, param_1 + 0x2a0, param_1 + 0x26c);
        func_02042854(param_1);
        func_02040934(param_1, 0x300);
    }
    iVar2 = func_ov003_02166854(param_1, iVar2);
    if (iVar2 == 0) {
        if (flag != 0) {
            func_02047c30(param_1, 0x49e);
        }
    }
}
