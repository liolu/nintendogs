/* compiler: 1.2/base */
/* func_0204ad24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *func_0203fa18(u8 *p);
extern void func_02056570(u8 *p, u8 *q);
extern void func_0203f78c(u8 *p, s32 a);
extern void func_020309bc(u8 *p, s32 a);
extern void func_0203f088(u8 *p);
extern s32 func_02032064(u8 *p, s32 a, s32 b);
extern s32 func_0203edcc(u8 *p, s32 a);
extern s32 func_0203ec64(u8 *p, s32 a);
extern void func_0203921c(u8 *p);
extern void func_0203f798(u8 *p);
extern void func_020392d8(u8 *p);
extern void func_02047c30(u8 *p, s32 a);
extern void func_0205bc98(u8 *p, u8 *q);

void func_02053f9c(u8 *param_1) {
    u8 *iVar3;
    s32 iVar4;
    s32 bVar2;
    u16 uVar1;
    u8 *pp;

    iVar3 = func_0203fa18(param_1);
    pp    = param_1;
    func_02056570(pp, iVar3);
    if (iVar3 != NULL && *(u16 *) (pp + 0x10a) == 30) {
        s32 t = *(s8 *) (pp + 0x88);
        func_0203f78c(iVar3, (s16) t);
        func_020309bc(iVar3, 12);
    }
    func_0203f088(pp);
    iVar4 = func_02032064(pp, 0, 1);
    if (iVar4 != 0) {
        bVar2 = 1;
        goto J;
    }
    bVar2 = func_0203edcc(pp, 0);
    if (bVar2 != 0) {
        bVar2 = 1;
        goto J;
    }
    iVar4 = func_0203ec64(pp, 0);
    if (iVar4 != 0) {
        bVar2 = 1;
        goto J;
    }
    if (iVar3 != NULL) {
        bVar2 = 0;
        goto J;
    }
    func_0203921c(pp);
    func_0203f798(pp);
    bVar2 = 1;
J:
    if (bVar2 != 0) {
        return;
    }
    iVar3 = func_0203fa18(pp);
    uVar1 = *(u16 *) (pp + 0x10a);
    if (uVar1 > 200) {
        func_0203f798(pp);
        func_020392d8(pp);
        return;
    }
    if (iVar3 == NULL) {
        func_0203f798(pp);
        func_0203921c(pp);
        return;
    }
    if (uVar1 == 60) {
        if (*(s16 *) (iVar3 + 0xe8) == 652) {
            func_02047c30(pp, 0x28a);
        }
        return;
    }
    if (uVar1 == 200) {
        func_0205bc98(pp, iVar3);
    }
}
