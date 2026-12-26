/* compiler: 1.2/base */
/* func_0204a66c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02036258(u8 *p);
extern void func_0204cd9c(u8 *p, s32 a);
extern void func_02035fcc(s32 a, s32 b);
extern void func_0202706c(s32 a, s32 b);
extern void func_020358c8(u8 *p);
extern s32 func_02028714(u8 *p, s32 a, s32 b);
extern s32 func_0203560c(u8 *p, s32 a);
extern s32 func_020354a8(u8 *p, s32 a);
extern void func_0202f9a0(u8 *p);
extern void func_02035fd8(u8 *p);
extern void func_0202fa5c(u8 *p);
extern void func_02051f4c(u8 *p, s32 a);
extern void func_020517c0(u8 *p, s32 a);

void func_0204a34c(u8 *param_1) {
    s32 iVar3;
    s32 iVar2;
    s32 bVar1;
    u8 *p1c = param_1;

    iVar2 = func_02036258(param_1);
    func_0204cd9c(p1c, iVar2);
    if (iVar2 != 0 && *(u16 *) (p1c + 0xfc) == 30) {
        iVar3 = *(s8 *) (p1c + 0x88);
        func_02035fcc(iVar2, (s16) iVar3);
        func_0202706c(iVar2, 14);
    }
    func_020358c8(p1c);
    if (func_02028714(p1c, 0, 1) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (func_0203560c(p1c, 0) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (func_020354a8(p1c, 0) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (iVar2 != 0) {
        bVar1 = 0;
        goto test;
    }
    func_0202f9a0(p1c);
    func_02035fd8(p1c);
    bVar1 = 1;
test:
    if (bVar1 != 0) {
        return;
    }
    iVar2 = func_02036258(p1c);
    if (*(u16 *) (p1c + 0xfc) > 400) {
        func_02035fd8(p1c);
        func_0202fa5c(p1c);
        return;
    }
    if (iVar2 == 0) {
        func_02035fd8(p1c);
        func_0202f9a0(p1c);
        return;
    }
    if (*(s32 *) (p1c + 0x468) == 1) {
        func_02051f4c(p1c, iVar2);
        return;
    }
    if (*(s32 *) (p1c + 0x468) >= 3) {
        func_020517c0(p1c, iVar2);
    }
}
