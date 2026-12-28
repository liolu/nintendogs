/* compiler: 1.2/base */
/* func_020aea7c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int *data_02154940;
extern s16 data_021538d4;
extern void func_020aaa40(int a, int b);
extern void func_020aa974(int a, int b);
extern void func_020e5c04(void);
extern void func_02091b38(int a, u32 b);
extern void func_020abdf0(int a, u32 b);
extern void func_020911b0(u32 a);

void func_020abcb0(int param_1) {
    int *piVar2;
    s16 sVar1;
    s32 raw;
    int iVar4;
    u32 uVar3;

    piVar2 = data_02154940;
    raw    = *(s32 *) ((u8 *) piVar2 + 0x3690);
    iVar4  = *(s16 *) ((u8 *) piVar2 + 0x36d8);
    uVar3  = (u32) * (s16 *) ((u8 *) piVar2 + 0x36da);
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
    if (data_021538d4 != 2) {
        if (data_021538d4 != 6) {
            return;
        }
        func_020aaa40(param_1, 6);
        func_020aa974(param_1, 1);
        func_020e5c04();
        return;
    }
    func_020aaa40(param_1, 2);
    func_020aa974(param_1, 0);
    func_020e5c04();
    return;
b2:
    func_02091b38(iVar4, uVar3);
    if (iVar4 == 0) {
        goto c0;
    }
    if (iVar4 == 2) {
        goto c2;
    }
    return;
c0:
    func_020abdf0(param_1, uVar3);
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
            func_020911b0(uVar3);
            *(s16 *) (param_1 + 0x2e)  = 2;
            *(s16 *) (param_1 + 0x30)  = 0;
            *(s16 *) (param_1 + 0x100) = 7;
            break;
        default:
            break;
    }
}
