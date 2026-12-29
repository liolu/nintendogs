/* compiler: 1.2/base */
/* func_020aea7c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int *data_02153740;
extern s16 data_0215371c;
extern void func_0209565c(int a, int b);
extern void func_02095590(int a, int b);
extern void func_020afb3c(void);
extern void func_020c9d2c(int a, u32 b);
extern void func_020969d8(int a, u32 b);
extern void func_020c93a4(u32 a);

void func_02096898(int param_1) {
    int *piVar2;
    s16 sVar1;
    s32 raw;
    int iVar4;
    u32 uVar3;

    piVar2 = data_02153740;
    raw    = *(s32 *) ((u8 *) piVar2 + 0x34dc);
    iVar4  = *(s16 *) ((u8 *) piVar2 + 0x3524);
    uVar3  = (u32) * (s16 *) ((u8 *) piVar2 + 0x3526);
    sVar1  = (s16) raw;
    if (sVar1 == 0) {
        return;
    }
    if (sVar1 == 1) {
        goto b1;
    }
    if (sVar1 == 2) {
        goto b2;
    }
    return;
b1:
    if (data_0215371c != 2) {
        if (data_0215371c != 6) {
            return;
        }
        func_0209565c(param_1, 6);
        func_02095590(param_1, 1);
        func_020afb3c();
        return;
    }
    func_0209565c(param_1, 2);
    func_02095590(param_1, 0);
    func_020afb3c();
    return;
b2:
    func_020c9d2c(iVar4, uVar3);
    if (iVar4 == 0) {
        goto c0;
    }
    if (iVar4 == 2) {
        goto c2;
    }
    return;
c0:
    func_020969d8(param_1, uVar3);
    return;
c2:
    switch (uVar3) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            func_020c93a4(uVar3);
            *(s16 *) (param_1 + 0x2e)  = 2;
            *(s16 *) (param_1 + 0x30)  = 0;
            *(s16 *) (param_1 + 0x100) = 7;
            break;
        default:
            break;
    }
}
