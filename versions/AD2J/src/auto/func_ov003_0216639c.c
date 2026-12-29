/* compiler: 1.2/base */
/* func_ov004_0216b974 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_0203eb18(int);
extern int func_02039230(int);
extern void func_02030f94(int, void *);
extern void func_02042854(int);
extern void func_02040934(int, int);
extern int func_ov003_02166854(int, int);
extern void func_02047c30(int, int);

typedef struct {
    u32 a, b, c;
} Triple;

void func_ov003_0216639c(int param_1) {
    int iVar1;
    int iVar2;

    iVar1 = func_0203eb18(param_1);
    iVar2 = func_02039230(param_1);
    if (iVar2 != 0) {
        func_02030f94(iVar2, (u8 *) param_1 + 0x26c);
        *(Triple *) ((u8 *) param_1 + 0x3d8) = *(Triple *) ((u8 *) param_1 + 0x26c);
        func_02042854(param_1);
        func_02040934(param_1, 0x300);
    }
    iVar2 = func_ov003_02166854(param_1, iVar2);
    if (iVar2 == 0) {
        if (iVar1 != 0) {
            func_02047c30(param_1, 0x4a1);
        }
    }
}
