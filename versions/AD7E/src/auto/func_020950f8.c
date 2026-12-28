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
extern void func_02044d10(s32 a);
extern s32 func_01ffdb08(s32 a);
extern void func_02093e24(u8 *p, s32 a, s32 *b);
extern void func_02095a98(u8 *p, s32 *a, s32 *b);
extern void func_020956dc(u8 *p);
extern u32 func_02034230(s32 a);
extern u32 func_02034254(s32 a);
extern s32 func_0209aeb0(u8 *p, s32 a);
extern u32 func_020270ec(s32 a, s32 b);
extern u32 func_0209af20(u8 *p);

u32 func_020950f8(Obj *param_1) {
    Unk1 *iVar5;
    s32 iVar1;
    s32 iVar2;
    s32 iVar4;
    u32 uVar3;
    s32 aiStack_30[3];
    s32 aiStack_24[4];

    iVar5 = (Unk1 *) (param_1->unk_214);
    func_02044d10((s16) param_1->unk_9c);
    iVar1 = func_01ffdb08((s16) param_1->unk_98);
    if (iVar1 == 0) {
        return (u32) iVar1;
    }
    iVar2 = func_01ffdb08((s16) param_1->unk_9a);
    if (iVar2 == 0) {
        return (u32) iVar2;
    }
    func_02093e24((u8 *) param_1, iVar2, aiStack_30);
    func_02093e24((u8 *) param_1, iVar1, aiStack_24);
    if (iVar5->unk_1c == 0) {
        func_02095a98((u8 *) param_1, aiStack_30, aiStack_24);
    } else {
        func_02095a98((u8 *) param_1, aiStack_24, aiStack_30);
    }
    func_020956dc((u8 *) param_1);
    uVar3 = func_02034230(iVar1);
    if (uVar3 != 0) {
        return uVar3;
    }
    uVar3 = func_02034254(iVar1);
    if (uVar3 != 0) {
        iVar4 = func_0209aeb0((u8 *) param_1, (s16) param_1->unk_98);
        if (iVar4 == 0) {
            return (u32) iVar4;
        }
        func_020270ec(iVar1, 39);
        return func_020270ec(iVar2, 40);
    }
    uVar3 = func_02034254(iVar2);
    if (uVar3 != 0) {
        iVar4 = func_0209aeb0((u8 *) param_1, (s16) param_1->unk_9a);
        if (iVar4 == 0) {
            return (u32) iVar4;
        }
        func_020270ec(iVar1, 40);
        func_020270ec(iVar2, 39);
        if (iVar5->unk_1c == 0) {
            iVar5->unk_1c = 1;
            return 1;
        }
        iVar5->unk_1c = 0;
        return 0;
    }
    return func_0209af20((u8 *) param_1);
}
