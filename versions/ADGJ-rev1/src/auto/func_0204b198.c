/* compiler: 1.2/base */
/* func_0204b888 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020360a0(u8 *p);
extern void func_0204d394(u8 *p, s32 a, int b);
extern void func_02035e14(s32 a, s16 b);
extern void func_02027044(s32 a, int b);
extern void func_02035710(u8 *p);
extern s32 func_020286ec(u8 *p, int a, int b);
extern s32 func_02035454(u8 *p, int a);
extern s32 func_020352ec(u8 *p, int a);
extern s32 func_0202f8a4(u8 *p);
extern void func_02035e20(u8 *p);
extern s32 func_0202f960(u8 *p);
extern s32 func_02053168(u8 *p, s32 a);
extern void func_0203e2b8(u8 *p, int a);

void func_0204b198(u8 *param_1) {
    s32 bVar1;
    s32 iVar2;
    s32 iVar3;

    iVar2 = func_020360a0(param_1);
    func_0204d394(param_1, iVar2, 1);
    if (iVar2 != 0 && *(u16 *) (param_1 + 0x10a) == 0x1e) {
        {
            s8 c88 = *(s8 *) (param_1 + 0x88);
            func_02035e14(iVar2, (s16) (s32) c88);
        }
        func_02027044(iVar2, 10);
    }
    func_02035710(param_1);
    iVar3 = func_020286ec(param_1, 0, 1);
    if (iVar3 != 0) {
        bVar1 = 1;
        goto test;
    }
    iVar3 = func_02035454(param_1, 0);
    if (iVar3 != 0) {
        bVar1 = 1;
        goto test;
    }
    iVar3 = func_020352ec(param_1, 0);
    if (iVar3 != 0) {
        bVar1 = 1;
        goto test;
    }
    if (iVar2 != 0) {
        bVar1 = 0;
        goto test;
    }
    func_0202f8a4(param_1);
    func_02035e20(param_1);
    bVar1 = 1;
test:
    if (bVar1 != 0) {
        return;
    }
    iVar2 = func_020360a0(param_1);
    if (*(u16 *) (param_1 + 0x10a) > 500) {
        func_02035e20(param_1);
        iVar3 = func_0202f960(param_1);
    } else if (iVar2 == 0) {
        func_02035e20(param_1);
        iVar3 = func_0202f8a4(param_1);
    } else if (*(u16 *) (param_1 + 0x10a) == 500) {
        iVar3 = func_02053168(param_1, iVar2);
    } else {
        iVar3 = 0;
    }
    if (iVar3 != 0) {
        return;
    }
    if (*(s16 *) (param_1 + 0xfa) == 0x1c) {
        func_0203e2b8(param_1, 0x283);
        *(u16 *) (param_1 + 0xfa) = 0;
        return;
    }
    if (*(s16 *) (param_1 + 0xfa) == 29) {
        func_0203e2b8(param_1, 0x284);
        *(u16 *) (param_1 + 0xfa) = 0;
    }
}
