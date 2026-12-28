/* compiler: 1.2/base */
/* func_020aea7c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int *data_021554e8;
extern s16 data_021554c4;
extern void func_020d0434(int a, int b);
extern void func_020d0368(int a, int b);
extern void func_020ea17c(void);
extern void func_02103b64(int a, u32 b);
extern void func_020d1708(int a, u32 b);
extern void func_021031e8(u32 a);

void func_020d15c8(int param_1) {
    int *piVar2;
    s16 sVar1;
    s32 raw;
    int iVar4;
    u32 uVar3;

    piVar2 = data_021554e8;
    raw    = *(s32 *) ((u8 *) piVar2 + 0x34d8);
    iVar4  = *(s16 *) ((u8 *) piVar2 + 0x3520);
    uVar3  = (u32) * (s16 *) ((u8 *) piVar2 + 0x3522);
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
    if (data_021554c4 != 2) {
        if (data_021554c4 != 6) {
            return;
        }
        func_020d0434(param_1, 6);
        func_020d0368(param_1, 1);
        func_020ea17c();
        return;
    }
    func_020d0434(param_1, 2);
    func_020d0368(param_1, 0);
    func_020ea17c();
    return;
b2:
    func_02103b64(iVar4, uVar3);
    if (iVar4 == 0) {
        goto c0;
    }
    if (iVar4 == 2) {
        goto c2;
    }
    return;
c0:
    func_020d1708(param_1, uVar3);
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
            func_021031e8(uVar3);
            *(s16 *) (param_1 + 0x2e)  = 2;
            *(s16 *) (param_1 + 0x30)  = 0;
            *(s16 *) (param_1 + 0x100) = 7;
            break;
        default:
            break;
    }
}
