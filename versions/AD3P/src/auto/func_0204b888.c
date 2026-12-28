/* compiler: 1.2/base */
/* func_0204b888 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x71];
    s16 unk_fa;
    u16 unk_fc;
} Obj;

extern s32 func_02036578(u8 *p);
extern void func_0204da64(u8 *p, s32 a, int b);
extern void func_020362ec(s32 a, s16 b);
extern void func_0202707c(s32 a, int b);
extern void func_02035be8(u8 *p);
extern s32 func_020289d0(u8 *p, int a, int b);
extern s32 func_0203592c(u8 *p, int a);
extern s32 func_020357c8(u8 *p, int a);
extern s32 func_0202fcc0(u8 *p);
extern void func_020362f8(u8 *p);
extern s32 func_0202fd7c(u8 *p);
extern s32 func_02053828(u8 *p, s32 a);
extern void func_0203e908(u8 *p, int a);

void func_0204b888(Obj *param_1) {
    s32 bVar1;
    s32 iVar2;
    s32 iVar3;

    iVar2 = func_02036578((u8 *) param_1);
    func_0204da64((u8 *) param_1, iVar2, 1);
    if (iVar2 != 0 && param_1->unk_fc == 0x1e) {
        {
            s8 c88 = param_1->unk_88;
            func_020362ec(iVar2, (s16) (s32) c88);
        }
        func_0202707c(iVar2, 10);
    }
    func_02035be8((u8 *) param_1);
    iVar3 = func_020289d0((u8 *) param_1, 0, 1);
    if (iVar3 != 0) {
        bVar1 = 1;
        goto test;
    }
    iVar3 = func_0203592c((u8 *) param_1, 0);
    if (iVar3 != 0) {
        bVar1 = 1;
        goto test;
    }
    iVar3 = func_020357c8((u8 *) param_1, 0);
    if (iVar3 != 0) {
        bVar1 = 1;
        goto test;
    }
    if (iVar2 != 0) {
        bVar1 = 0;
        goto test;
    }
    func_0202fcc0((u8 *) param_1);
    func_020362f8((u8 *) param_1);
    bVar1 = 1;
test:
    if (bVar1 != 0) {
        return;
    }
    iVar2 = func_02036578((u8 *) param_1);
    if (param_1->unk_fc > 500) {
        func_020362f8((u8 *) param_1);
        iVar3 = func_0202fd7c((u8 *) param_1);
    } else if (iVar2 == 0) {
        func_020362f8((u8 *) param_1);
        iVar3 = func_0202fcc0((u8 *) param_1);
    } else if (param_1->unk_fc == 500) {
        iVar3 = func_02053828((u8 *) param_1, iVar2);
    } else {
        iVar3 = 0;
    }
    if (iVar3 != 0) {
        return;
    }
    if (param_1->unk_fa == 0x1c) {
        func_0203e908((u8 *) param_1, 0x283);
        param_1->unk_fa = 0;
        return;
    }
    if (param_1->unk_fa == 29) {
        func_0203e908((u8 *) param_1, 0x284);
        param_1->unk_fa = 0;
    }
}
