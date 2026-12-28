/* compiler: 1.2/base */
/* func_0204a66c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020360a0(u8 *p);
extern void func_0204c9ec(u8 *p, s32 a);
extern void func_02035e14(s32 a, s32 b);
extern void func_02027044(s32 a, s32 b);
extern void func_02035710(u8 *p);
extern s32 func_020286ec(u8 *p, s32 a, s32 b);
extern s32 func_02035454(u8 *p, s32 a);
extern s32 func_020352ec(u8 *p, s32 a);
extern void func_0202f8a4(u8 *p);
extern void func_02035e20(u8 *p);
extern void func_0202f960(u8 *p);
extern void func_02051ba4(u8 *p, s32 a);
extern void func_02051418(u8 *p, s32 a);

void func_02049f64(u8 *param_1) {
    s32 iVar3;
    s32 iVar2;
    s32 bVar1;
    u8 *p1c = param_1;

    iVar2 = func_020360a0(param_1);
    func_0204c9ec(p1c, iVar2);
    if (iVar2 != 0 && *(u16 *) (p1c + 0x10a) == 30) {
        iVar3 = *(s8 *) (p1c + 0x88);
        func_02035e14(iVar2, (s16) iVar3);
        func_02027044(iVar2, 14);
    }
    func_02035710(p1c);
    if (func_020286ec(p1c, 0, 1) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (func_02035454(p1c, 0) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (func_020352ec(p1c, 0) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (iVar2 != 0) {
        bVar1 = 0;
        goto test;
    }
    func_0202f8a4(p1c);
    func_02035e20(p1c);
    bVar1 = 1;
test:
    if (bVar1 != 0) {
        return;
    }
    iVar2 = func_020360a0(p1c);
    if (*(u16 *) (p1c + 0x10a) > 400) {
        func_02035e20(p1c);
        func_0202f960(p1c);
        return;
    }
    if (iVar2 == 0) {
        func_02035e20(p1c);
        func_0202f8a4(p1c);
        return;
    }
    if (*(s32 *) (p1c + 0x48c) == 1) {
        func_02051ba4(p1c, iVar2);
        return;
    }
    if (*(s32 *) (p1c + 0x48c) >= 3) {
        func_02051418(p1c, iVar2);
    }
}
