/* compiler: 1.2/base */
/* func_0204a66c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203fa18(u8 *p);
extern void func_02056364(u8 *p, s32 a);
extern void func_0203f78c(s32 a, s32 b);
extern void func_020309bc(s32 a, s32 b);
extern void func_0203f088(u8 *p);
extern s32 func_02032064(u8 *p, s32 a, s32 b);
extern s32 func_0203edcc(u8 *p, s32 a);
extern s32 func_0203ec64(u8 *p, s32 a);
extern void func_0203921c(u8 *p);
extern void func_0203f798(u8 *p);
extern void func_020392d8(u8 *p);
extern void func_0205b51c(u8 *p, s32 a);
extern void func_0205ad90(u8 *p, s32 a);

void func_020538dc(u8 *param_1) {
    s32 iVar3;
    s32 iVar2;
    s32 bVar1;
    u8 *p1c = param_1;

    iVar2 = func_0203fa18(param_1);
    func_02056364(p1c, iVar2);
    if (iVar2 != 0 && *(u16 *) (p1c + 0x10a) == 30) {
        iVar3 = *(s8 *) (p1c + 0x88);
        func_0203f78c(iVar2, (s16) iVar3);
        func_020309bc(iVar2, 14);
    }
    func_0203f088(p1c);
    if (func_02032064(p1c, 0, 1) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (func_0203edcc(p1c, 0) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (func_0203ec64(p1c, 0) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (iVar2 != 0) {
        bVar1 = 0;
        goto test;
    }
    func_0203921c(p1c);
    func_0203f798(p1c);
    bVar1 = 1;
test:
    if (bVar1 != 0) {
        return;
    }
    iVar2 = func_0203fa18(p1c);
    if (*(u16 *) (p1c + 0x10a) > 400) {
        func_0203f798(p1c);
        func_020392d8(p1c);
        return;
    }
    if (iVar2 == 0) {
        func_0203f798(p1c);
        func_0203921c(p1c);
        return;
    }
    if (*(s32 *) (p1c + 0x48c) == 1) {
        func_0205b51c(p1c, iVar2);
        return;
    }
    if (*(s32 *) (p1c + 0x48c) >= 3) {
        func_0205ad90(p1c, iVar2);
    }
}
