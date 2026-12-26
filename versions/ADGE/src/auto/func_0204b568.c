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

extern s32 func_02036258(u8 *p);
extern void func_0204d744(u8 *p, s32 a, int b);
extern void func_02035fcc(s32 a, s16 b);
extern void func_0202706c(s32 a, int b);
extern void func_020358c8(u8 *p);
extern s32 func_02028714(u8 *p, int a, int b);
extern s32 func_0203560c(u8 *p, int a);
extern s32 func_020354a8(u8 *p, int a);
extern s32 func_0202f9a0(u8 *p);
extern void func_02035fd8(u8 *p);
extern s32 func_0202fa5c(u8 *p);
extern s32 func_02053508(u8 *p, s32 a);
extern void func_0203e5e8(u8 *p, int a);

void func_0204b568(Obj *param_1) {
    s32 bVar1;
    s32 iVar2;
    s32 iVar3;

    iVar2 = func_02036258((u8 *) param_1);
    func_0204d744((u8 *) param_1, iVar2, 1);
    if (iVar2 != 0 && param_1->unk_fc == 0x1e) {
        {
            s8 c88 = param_1->unk_88;
            func_02035fcc(iVar2, (s16) (s32) c88);
        }
        func_0202706c(iVar2, 10);
    }
    func_020358c8((u8 *) param_1);
    iVar3 = func_02028714((u8 *) param_1, 0, 1);
    if (iVar3 != 0) {
        bVar1 = 1;
        goto test;
    }
    iVar3 = func_0203560c((u8 *) param_1, 0);
    if (iVar3 != 0) {
        bVar1 = 1;
        goto test;
    }
    iVar3 = func_020354a8((u8 *) param_1, 0);
    if (iVar3 != 0) {
        bVar1 = 1;
        goto test;
    }
    if (iVar2 != 0) {
        bVar1 = 0;
        goto test;
    }
    func_0202f9a0((u8 *) param_1);
    func_02035fd8((u8 *) param_1);
    bVar1 = 1;
test:
    if (bVar1 != 0) {
        return;
    }
    iVar2 = func_02036258((u8 *) param_1);
    if (param_1->unk_fc > 500) {
        func_02035fd8((u8 *) param_1);
        iVar3 = func_0202fa5c((u8 *) param_1);
    } else if (iVar2 == 0) {
        func_02035fd8((u8 *) param_1);
        iVar3 = func_0202f9a0((u8 *) param_1);
    } else if (param_1->unk_fc == 500) {
        iVar3 = func_02053508((u8 *) param_1, iVar2);
    } else {
        iVar3 = 0;
    }
    if (iVar3 != 0) {
        return;
    }
    if (param_1->unk_fa == 0x1c) {
        func_0203e5e8((u8 *) param_1, 0x283);
        param_1->unk_fa = 0;
        return;
    }
    if (param_1->unk_fa == 29) {
        func_0203e5e8((u8 *) param_1, 0x284);
        param_1->unk_fa = 0;
    }
}
