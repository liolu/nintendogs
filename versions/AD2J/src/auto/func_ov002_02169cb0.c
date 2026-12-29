/* compiler: 1.2/base */
/* func_ov003_0216f260 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020304cc(void *);
extern void func_0202f238(void *);
extern s32 func_020318b8(void *, s32);
extern void func_02031880(void *, s32, s32);
extern s32 func_02030e18(void *);
extern void func_02012d04(void *, s32, s32, s32 *, s32);
extern void func_02031ac4(void *);
extern void func_02031820(void *, s32, s32);
extern void func_0203196c(void *, s32, s32);
extern void func_02031478(void *, s32);

void func_ov002_02169cb0(u8 *param_1) {
    s32 iVar1;
    s32 iVar2;
    s32 flag;

    *(u16 *) (param_1 + 0x150) = 0;
    *(u16 *) (param_1 + 0x154) = 13;
    func_020304cc(param_1);
    func_0202f238(param_1);
    flag  = 1;
    iVar1 = func_020318b8(param_1, 3);
    if (iVar1 > 2000) {
        func_02031880(param_1, 3, 2000);
        flag = 0;
    }
    iVar2 = func_02030e18(param_1);
    if (iVar2 == 0x3a) {
        goto LA;
    }
    if (iVar2 == 0x3b) {
        goto LB;
    }
    return;
LA:
    func_02012d04(param_1, 0x6a, 3, (s32 *) 0, 1);
    func_02031ac4(param_1);
    iVar2                                        = -3000;
    *(u16 *) (*(s32 *) (param_1 + 0x9e4) + 0x70) = 0x3a;
    func_02031820(param_1, 5, iVar2);
    if (flag) {
        func_02031820(param_1, 3, -200);
    }
    func_0203196c(param_1, 0, 5);
    func_0203196c(param_1, 1, -5);
    func_0203196c(param_1, 2, 5);
    func_0203196c(param_1, 3, 5);
    func_0203196c(param_1, 4, -5);
    func_02031478(param_1, -300);
    return;
LB:
    func_02012d04(param_1, 0x6b, 3, (s32 *) 0, 1);
    func_02031ac4(param_1);
    *(u16 *) (*(s32 *) (param_1 + 0x9e4) + 0x70) = 0x3b;
    func_02031880(param_1, 5, 0);
    if (flag) {
        func_02031820(param_1, 3, -400);
    }
    func_0203196c(param_1, 0, 10);
    func_0203196c(param_1, 1, -10);
    func_0203196c(param_1, 2, 10);
    func_0203196c(param_1, 3, 10);
    func_0203196c(param_1, 4, -10);
    func_02031478(param_1, -600);
    return;
}
