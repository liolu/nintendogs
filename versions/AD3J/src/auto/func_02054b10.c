/* compiler: 1.2/base */
/* func_0204b888 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203fa18(u8 *p);
extern void func_02056d0c(u8 *p, s32 a, int b);
extern void func_0203f78c(s32 a, s16 b);
extern void func_020309bc(s32 a, int b);
extern void func_0203f088(u8 *p);
extern s32 func_02032064(u8 *p, int a, int b);
extern s32 func_0203edcc(u8 *p, int a);
extern s32 func_0203ec64(u8 *p, int a);
extern s32 func_0203921c(u8 *p);
extern void func_0203f798(u8 *p);
extern s32 func_020392d8(u8 *p);
extern s32 func_0205cae0(u8 *p, s32 a);
extern void func_02047c30(u8 *p, int a);

void func_02054b10(u8 *param_1) {
    s32 bVar1;
    s32 iVar2;
    s32 iVar3;

    iVar2 = func_0203fa18(param_1);
    func_02056d0c(param_1, iVar2, 1);
    if (iVar2 != 0 && *(u16 *) (param_1 + 0x10a) == 0x1e) {
        {
            s8 c88 = *(s8 *) (param_1 + 0x88);
            func_0203f78c(iVar2, (s16) (s32) c88);
        }
        func_020309bc(iVar2, 10);
    }
    func_0203f088(param_1);
    iVar3 = func_02032064(param_1, 0, 1);
    if (iVar3 != 0) {
        bVar1 = 1;
        goto test;
    }
    iVar3 = func_0203edcc(param_1, 0);
    if (iVar3 != 0) {
        bVar1 = 1;
        goto test;
    }
    iVar3 = func_0203ec64(param_1, 0);
    if (iVar3 != 0) {
        bVar1 = 1;
        goto test;
    }
    if (iVar2 != 0) {
        bVar1 = 0;
        goto test;
    }
    func_0203921c(param_1);
    func_0203f798(param_1);
    bVar1 = 1;
test:
    if (bVar1 != 0) {
        return;
    }
    iVar2 = func_0203fa18(param_1);
    if (*(u16 *) (param_1 + 0x10a) > 500) {
        func_0203f798(param_1);
        iVar3 = func_020392d8(param_1);
    } else if (iVar2 == 0) {
        func_0203f798(param_1);
        iVar3 = func_0203921c(param_1);
    } else if (*(u16 *) (param_1 + 0x10a) == 500) {
        iVar3 = func_0205cae0(param_1, iVar2);
    } else {
        iVar3 = 0;
    }
    if (iVar3 != 0) {
        return;
    }
    if (*(s16 *) (param_1 + 0xfa) == 0x1c) {
        func_02047c30(param_1, 0x283);
        *(u16 *) (param_1 + 0xfa) = 0;
        return;
    }
    if (*(s16 *) (param_1 + 0xfa) == 29) {
        func_02047c30(param_1, 0x284);
        *(u16 *) (param_1 + 0xfa) = 0;
    }
}
