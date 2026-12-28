/* compiler: 1.2/base */
/* func_020c0194 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
extern void func_02044644(s32 a);
extern s32 func_01ffda04(s32 a);
extern void func_02108e40(u8 *p, s32 a, s32 *b);
extern void func_0210aab4(u8 *p, s32 *a, s32 *b);
extern void func_0210a6f8(u8 *p);
extern u32 func_02033da4(s32 a);
extern u32 func_02033dc8(s32 a);
extern s32 func_0210fd20(u8 *p, s32 a);
extern u32 func_02027044(s32 a, s32 b);
extern u32 func_0210fd90(u8 *p);

u32 func_0210a114(Obj *param_1) {
    Unk1 *iVar5;
    s32 iVar1;
    s32 iVar2;
    s32 iVar4;
    u32 uVar3;
    s32 aiStack_30[3];
    s32 aiStack_24[4];

    iVar5 = (Unk1 *) (param_1->unk_214);
    func_02044644((s16) param_1->unk_9c);
    iVar1 = func_01ffda04((s16) param_1->unk_98);
    if (iVar1 == 0) {
        return (u32) iVar1;
    }
    iVar2 = func_01ffda04((s16) param_1->unk_9a);
    if (iVar2 == 0) {
        return (u32) iVar2;
    }
    func_02108e40((u8 *) param_1, iVar2, aiStack_30);
    func_02108e40((u8 *) param_1, iVar1, aiStack_24);
    if (iVar5->unk_1c == 0) {
        func_0210aab4((u8 *) param_1, aiStack_30, aiStack_24);
    } else {
        func_0210aab4((u8 *) param_1, aiStack_24, aiStack_30);
    }
    func_0210a6f8((u8 *) param_1);
    uVar3 = func_02033da4(iVar1);
    if (uVar3 != 0) {
        return uVar3;
    }
    uVar3 = func_02033dc8(iVar1);
    if (uVar3 != 0) {
        iVar4 = func_0210fd20((u8 *) param_1, (s16) param_1->unk_98);
        if (iVar4 == 0) {
            return (u32) iVar4;
        }
        func_02027044(iVar1, 39);
        return func_02027044(iVar2, 40);
    }
    uVar3 = func_02033dc8(iVar2);
    if (uVar3 != 0) {
        iVar4 = func_0210fd20((u8 *) param_1, (s16) param_1->unk_9a);
        if (iVar4 == 0) {
            return (u32) iVar4;
        }
        func_02027044(iVar1, 40);
        func_02027044(iVar2, 39);
        if (iVar5->unk_1c == 0) {
            iVar5->unk_1c = 1;
            return 1;
        }
        iVar5->unk_1c = 0;
        return 0;
    }
    return func_0210fd90((u8 *) param_1);
}
