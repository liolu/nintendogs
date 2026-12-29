/* compiler: 1.2/base */
/* func_0204ad24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *func_020360a0(u8 *p);
extern void func_0204cbf8(u8 *p, u8 *q);
extern void func_02035e14(u8 *p, s32 a);
extern void func_02027044(u8 *p, s32 a);
extern void func_02035710(u8 *p);
extern s32 func_020286ec(u8 *p, s32 a, s32 b);
extern s32 func_02035454(u8 *p, s32 a);
extern s32 func_020352ec(u8 *p, s32 a);
extern void func_0202f8a4(u8 *p);
extern void func_02035e20(u8 *p);
extern void func_0202f960(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);
extern void func_02052320(u8 *p, u8 *q);

void func_0204a624(u8 *param_1) {
    u8 *iVar3;
    s32 iVar4;
    s32 bVar2;
    u16 uVar1;
    u8 *pp;

    iVar3 = func_020360a0(param_1);
    pp    = param_1;
    func_0204cbf8(pp, iVar3);
    if (iVar3 != NULL && *(u16 *) (pp + 0x10a) == 30) {
        s32 t = *(s8 *) (pp + 0x88);
        func_02035e14(iVar3, (s16) t);
        func_02027044(iVar3, 12);
    }
    func_02035710(pp);
    iVar4 = func_020286ec(pp, 0, 1);
    if (iVar4 != 0) {
        bVar2 = 1;
        goto J;
    }
    bVar2 = func_02035454(pp, 0);
    if (bVar2 != 0) {
        bVar2 = 1;
        goto J;
    }
    iVar4 = func_020352ec(pp, 0);
    if (iVar4 != 0) {
        bVar2 = 1;
        goto J;
    }
    if (iVar3 != NULL) {
        bVar2 = 0;
        goto J;
    }
    func_0202f8a4(pp);
    func_02035e20(pp);
    bVar2 = 1;
J:
    if (bVar2 != 0) {
        return;
    }
    iVar3 = func_020360a0(pp);
    uVar1 = *(u16 *) (pp + 0x10a);
    if (uVar1 > 200) {
        func_02035e20(pp);
        func_0202f960(pp);
        return;
    }
    if (iVar3 == NULL) {
        func_02035e20(pp);
        func_0202f8a4(pp);
        return;
    }
    if (uVar1 == 60) {
        if (*(s16 *) (iVar3 + 0xe8) == 652) {
            func_0203e2b8(pp, 0x28a);
        }
        return;
    }
    if (uVar1 == 200) {
        func_02052320(pp, iVar3);
    }
}
