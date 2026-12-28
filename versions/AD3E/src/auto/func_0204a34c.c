/* compiler: 1.2/base */
/* func_0204a66c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x73];
    u16 unk_fc;
    u8 unk_fe[0x36a];
    s32 unk_468;
} Obj;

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
    Obj *p1c = (Obj *) (param_1);

    iVar2 = func_02036258(param_1);
    func_0204cd9c((u8 *) p1c, iVar2);
    if (iVar2 != 0 && p1c->unk_fc == 30) {
        iVar3 = p1c->unk_88;
        func_02035fcc(iVar2, (s16) iVar3);
        func_0202706c(iVar2, 14);
    }
    func_020358c8((u8 *) p1c);
    if (func_02028714((u8 *) p1c, 0, 1) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (func_0203560c((u8 *) p1c, 0) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (func_020354a8((u8 *) p1c, 0) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (iVar2 != 0) {
        bVar1 = 0;
        goto test;
    }
    func_0202f9a0((u8 *) p1c);
    func_02035fd8((u8 *) p1c);
    bVar1 = 1;
test:
    if (bVar1 != 0) {
        return;
    }
    iVar2 = func_02036258((u8 *) p1c);
    if (p1c->unk_fc > 400) {
        func_02035fd8((u8 *) p1c);
        func_0202fa5c((u8 *) p1c);
        return;
    }
    if (iVar2 == 0) {
        func_02035fd8((u8 *) p1c);
        func_0202f9a0((u8 *) p1c);
        return;
    }
    if (p1c->unk_468 == 1) {
        func_02051f4c((u8 *) p1c, iVar2);
        return;
    }
    if (p1c->unk_468 >= 3) {
        func_020517c0((u8 *) p1c, iVar2);
    }
}
