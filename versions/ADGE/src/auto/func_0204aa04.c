/* compiler: 1.2/base */
/* func_0204ad24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *func_02036258(u8 *p);
extern void func_0204cfa8(u8 *p, u8 *q);
extern void func_02035fcc(u8 *p, s32 a);
extern void func_0202706c(u8 *p, s32 a);
extern void func_020358c8(u8 *p);
extern s32 func_02028714(u8 *p, s32 a, s32 b);
extern s32 func_0203560c(u8 *p, s32 a);
extern s32 func_020354a8(u8 *p, s32 a);
extern void func_0202f9a0(u8 *p);
extern void func_02035fd8(u8 *p);
extern void func_0202fa5c(u8 *p);
extern void func_0203e5e8(u8 *p, s32 a);
extern void func_020526c4(u8 *p, u8 *q);

void func_0204aa04(u8 *param_1) {
    u8 *iVar3;
    s32 iVar4;
    s32 bVar2;
    u16 uVar1;
    u8 *pp;

    iVar3 = func_02036258(param_1);
    pp    = param_1;
    func_0204cfa8(pp, iVar3);
    if (iVar3 != NULL && *(u16 *) (pp + 0xfc) == 30) {
        s32 t = *(s8 *) (pp + 0x88);
        func_02035fcc(iVar3, (s16) t);
        func_0202706c(iVar3, 12);
    }
    func_020358c8(pp);
    iVar4 = func_02028714(pp, 0, 1);
    if (iVar4 != 0) {
        bVar2 = 1;
        goto J;
    }
    bVar2 = func_0203560c(pp, 0);
    if (bVar2 != 0) {
        bVar2 = 1;
        goto J;
    }
    iVar4 = func_020354a8(pp, 0);
    if (iVar4 != 0) {
        bVar2 = 1;
        goto J;
    }
    if (iVar3 != NULL) {
        bVar2 = 0;
        goto J;
    }
    func_0202f9a0(pp);
    func_02035fd8(pp);
    bVar2 = 1;
J:
    if (bVar2 != 0) {
        return;
    }
    iVar3 = func_02036258(pp);
    uVar1 = *(u16 *) (pp + 0xfc);
    if (uVar1 > 200) {
        func_02035fd8(pp);
        func_0202fa5c(pp);
        return;
    }
    if (iVar3 == NULL) {
        func_02035fd8(pp);
        func_0202f9a0(pp);
        return;
    }
    if (uVar1 == 60) {
        if (*(s16 *) (iVar3 + 0xea) == 652) {
            func_0203e5e8(pp, 0x28a);
        }
        return;
    }
    if (uVar1 == 200) {
        func_020526c4(pp, iVar3);
    }
}
