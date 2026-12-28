/* compiler: 1.2/base */
/* func_0212290c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern s32 func_021058cc(void);
extern s32 func_02003980(void);
extern s32 func_020f2500(void);
extern void func_020f24e4(void);
extern void func_020f309c(s32 a, s32 b, s32 c);
extern void func_020f30bc(s32 a, s32 b, s32 c);
extern void func_020f3278(s32 a, s32 b, s32 c, s32 d);
extern void func_020dedcc(void);

void func_020bb934(s32 *param_1) {
    s32 iVar2;

    iVar2 = func_021058cc();
    if (iVar2 == 0) {
        return;
    }
    if ((*(s32 **) &data_021554e8)[0x2f] != 29) {
        if (func_02003980() != 0) {
            goto c60;
        }
    }
    if ((*(s32 **) &data_021554e8)[0x2f] != 29) {
        return;
    }
    if (func_020f2500() == 0) {
        return;
    }
c60:
    func_020f309c(2, 2, 1);
    func_020f24e4();
    iVar2 = param_1[4];
    if (iVar2 == 0) {
        goto s0;
    }
    if (iVar2 == 1) {
        goto s1;
    }
    if (iVar2 == 2) {
        goto s2;
    }
    return;
s0:
    param_1[0] = param_1[0] + 1;
    if (param_1[0] > 16) {
        func_020f30bc(2, 2, 0);
        func_020f30bc(2, 1, 1);
        func_020f309c(2, 1, 1);
        param_1[0] = 0;
        param_1[4] = 1;
    }
    return;
s1:
    param_1[0] = param_1[0] + 1;
    if (param_1[0] > 16) {
        func_020f30bc(2, 1, 0);
        func_020f30bc(2, 0, 1);
        func_020f30bc(2, 3, 1);
        func_020f309c(2, 0, 1);
        func_020f309c(2, 3, 1);
        param_1[0] = 0;
        param_1[4] = 2;
    }
    return;
s2:
    param_1[0] = param_1[0] + 1;
    if (param_1[0] <= 16) {
        goto s2in;
    }
    func_020f30bc(2, 0, 0);
    func_020f30bc(2, 3, 0);
    func_020f3278(2, 3, 0, 0);
    param_1[0] = 0;
    param_1[4] = 3;
    func_020dedcc();
    return;
s2in:
    if (param_1[2] >= 0) {
        return;
    }
    param_1[2] = param_1[2] + 4;
    func_020f3278(2, 3, (s16) param_1[2], 0);
}
