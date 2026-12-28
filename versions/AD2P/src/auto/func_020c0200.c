/* compiler: 1.2/base */
/* func_020c0194_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
    s16 unk_9a;
    s16 unk_9c;
    u8 unk_9e[0x176];
    u8 *unk_214;
} Obj;
extern void func_02044ca0(s32 a);
extern s32 func_01ffdb08(s32 a);
extern void func_020bef2c(u8 *p, s32 a, s32 *b);
extern void func_020c0ba0(u8 *p, s32 *a, s32 *b);
extern void func_020c07e4(u8 *p);
extern u32 func_020341c0(s32 a);
extern u32 func_020341e4(s32 a);
extern s32 func_020c5fb8(u8 *p, s32 a);
extern u32 func_0202707c(s32 a, s32 b);
extern u32 func_020c6028(u8 *p);

u32 func_020c0200(Obj *param_1) {
    Unk1 *iVar5;
    s32 iVar1;
    s32 iVar2;
    s32 iVar4;
    u32 uVar3;
    s32 aiStack_30[3];
    s32 aiStack_24[4];

    iVar5 = (Unk1 *) (param_1->unk_214);
    func_02044ca0((s16) param_1->unk_9c);
    iVar1 = func_01ffdb08((s16) param_1->unk_98);
    if (iVar1 == 0) {
        return (u32) iVar1;
    }
    iVar2 = func_01ffdb08((s16) param_1->unk_9a);
    if (iVar2 == 0) {
        return (u32) iVar2;
    }
    func_020bef2c((u8 *) param_1, iVar2, aiStack_30);
    func_020bef2c((u8 *) param_1, iVar1, aiStack_24);
    if (iVar5->unk_1c == 0) {
        func_020c0ba0((u8 *) param_1, aiStack_30, aiStack_24);
    } else {
        func_020c0ba0((u8 *) param_1, aiStack_24, aiStack_30);
    }
    func_020c07e4((u8 *) param_1);
    uVar3 = func_020341c0(iVar1);
    if (uVar3 != 0) {
        return uVar3;
    }
    uVar3 = func_020341e4(iVar1);
    if (uVar3 != 0) {
        iVar4 = func_020c5fb8((u8 *) param_1, (s16) param_1->unk_98);
        if (iVar4 == 0) {
            return (u32) iVar4;
        }
        func_0202707c(iVar1, 39);
        return func_0202707c(iVar2, 40);
    }
    uVar3 = func_020341e4(iVar2);
    if (uVar3 != 0) {
        iVar4 = func_020c5fb8((u8 *) param_1, (s16) param_1->unk_9a);
        if (iVar4 == 0) {
            return (u32) iVar4;
        }
        func_0202707c(iVar1, 40);
        func_0202707c(iVar2, 39);
        if (iVar5->unk_1c == 0) {
            iVar5->unk_1c = 1;
            return 1;
        }
        iVar5->unk_1c = 0;
        return 0;
    }
    return func_020c6028((u8 *) param_1);
}
