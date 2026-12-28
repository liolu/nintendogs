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

extern s32 func_02036578(u8 *p);
extern void func_0204d0bc(u8 *p, s32 a);
extern void func_020362ec(s32 a, s32 b);
extern void func_0202707c(s32 a, s32 b);
extern void func_02035be8(u8 *p);
extern s32 func_020289d0(u8 *p, s32 a, s32 b);
extern s32 func_0203592c(u8 *p, s32 a);
extern s32 func_020357c8(u8 *p, s32 a);
extern void func_0202fcc0(u8 *p);
extern void func_020362f8(u8 *p);
extern void func_0202fd7c(u8 *p);
extern void func_0205226c(u8 *p, s32 a);
extern void func_02051ae0(u8 *p, s32 a);

void func_0204a66c(u8 *param_1) {
    s32 iVar3;
    s32 iVar2;
    s32 bVar1;
    Obj *p1c = (Obj *) (param_1);

    iVar2 = func_02036578(param_1);
    func_0204d0bc((u8 *) p1c, iVar2);
    if (iVar2 != 0 && p1c->unk_fc == 30) {
        iVar3 = p1c->unk_88;
        func_020362ec(iVar2, (s16) iVar3);
        func_0202707c(iVar2, 14);
    }
    func_02035be8((u8 *) p1c);
    if (func_020289d0((u8 *) p1c, 0, 1) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (func_0203592c((u8 *) p1c, 0) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (func_020357c8((u8 *) p1c, 0) != 0) {
        bVar1 = 1;
        goto test;
    }
    if (iVar2 != 0) {
        bVar1 = 0;
        goto test;
    }
    func_0202fcc0((u8 *) p1c);
    func_020362f8((u8 *) p1c);
    bVar1 = 1;
test:
    if (bVar1 != 0) {
        return;
    }
    iVar2 = func_02036578((u8 *) p1c);
    if (p1c->unk_fc > 400) {
        func_020362f8((u8 *) p1c);
        func_0202fd7c((u8 *) p1c);
        return;
    }
    if (iVar2 == 0) {
        func_020362f8((u8 *) p1c);
        func_0202fcc0((u8 *) p1c);
        return;
    }
    if (p1c->unk_468 == 1) {
        func_0205226c((u8 *) p1c, iVar2);
        return;
    }
    if (p1c->unk_468 >= 3) {
        func_02051ae0((u8 *) p1c, iVar2);
    }
}
