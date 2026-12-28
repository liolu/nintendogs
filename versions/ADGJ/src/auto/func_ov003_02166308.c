/* compiler: 1.2/base */
/* func_ov004_0216b8e4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int func_02039230(int);
extern void func_02030f94(int, void *);
extern void func_02042854(int);
extern void func_02040934(int, int);
extern int func_ov003_02166854(int, int);
extern void func_02047c30(int, int);

typedef struct {
    u32 a, b, c;
} Triple;

void func_ov003_02166308(int param_1) {
    u16 uVar1;
    int iVar2;
    int flag;

    uVar1 = *(u16 *) ((u8 *) param_1 + 0x10a);
    flag  = uVar1 > 60;
    iVar2 = func_02039230(param_1);
    if (iVar2 != 0) {
        func_02030f94(iVar2, (u8 *) param_1 + 0x26c);
        *(Triple *) ((u8 *) param_1 + 0x3d8) = *(Triple *) ((u8 *) param_1 + 0x26c);
        func_02042854(param_1);
        func_02040934(param_1, 0x300);
    }
    iVar2 = func_ov003_02166854(param_1, iVar2);
    if (iVar2 == 0) {
        if (flag) {
            func_02047c30(param_1, 0x4a3);
        }
    }
}
