/* compiler: 1.2/base */
/* func_020d9318 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02145930[];
extern u8 data_02145948[];
extern u8 data_02145960[];
extern u8 data_02145978[];
extern u8 data_02145998[];
extern u8 data_021459b4[];
extern u8 data_021459d0[];
extern u8 data_021459ec[];
extern u8 data_021459f0[];
extern u8 data_021458ec[];
extern u8 data_021458e4[];
extern u8 data_021458f4[];

typedef struct {
    u8 unk_00[0xc838];
    u32 unk_c838;
    u32 unk_c83c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;

extern void func_020ff1b4(s32 a, s32 b, u8 *c, u32 d);
extern s32 func_020ff0dc(s32 a, u8 *b);
extern void func_0210350c(s32 a, s32 b);
extern void func_02103540(s32 a, s32 b);
extern void func_021034d8(s32 a, s32 b);
extern void func_0210334c(s32 a, s32 b);
extern void func_021032f0(s32 a, s32 b);
extern void func_020ed458(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_02107ebc(u32 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);
extern s32 func_0210306c(s32 a, s32 b);
extern s32 func_0210303c(s32 a, s32 b);
extern void func_021083fc(u32 *a, s32 b, u8 *c, s32 d, s32 e, s32 f, s32 g);
extern void func_02108154(u32 *a);

void func_021018d0(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    s32 iVar7;
    s32 i;
    Obj *puVar9;
    u32 off;
    s16 sA;
    s16 sB;
    s16 sC;
    s16 sD;
    s16 sE;
    s16 sF;

    off            = 0x1c84;
    puVar9         = (Obj *) ((u32 *) ((u8 *) param_1 + off));
    *param_1       = 0;
    param_1[0x721] = 1;
    puVar9->unk_04 = -1;
    func_020ff1b4(15, -1, (u8 *) (u32 *) puVar9, param_4);
    iVar3 = func_020ff0dc(15, data_02145930);
    iVar4 = func_020ff0dc(15, data_02145948);
    iVar5 = func_020ff0dc(15, data_02145960);
    iVar6 = func_020ff0dc(15, data_02145978);
    iVar7 = func_020ff0dc(15, data_02145998);
    func_0210350c(2, iVar3);
    func_02103540(2, iVar4);
    func_021034d8(2, iVar5);
    func_0210334c(2, iVar6);
    func_021032f0(2, iVar7);
    ((Unk1 *) data_02159eb4)->unk_c838 = 3;
    ((Unk1 *) data_02159eb4)->unk_c83c = 0;
    func_020ed458(15, data_021459b4, data_021459d0, data_021459ec, data_021459f0);
    i      = 0;
    puVar9 = (Obj *) (param_1 + 1);
    do {
        func_02107ebc((u32 *) puVar9, 2, (u16) i, 1, 0, 1, 0, 0, 0, 10, 10);
        i      = i + 1;
        puVar9 = (Obj *) ((u32 *) puVar9 + 0xf);
    } while (i < 3);
    sA = (s16) (func_0210306c(2, 3) + 0x80);
    sB = (s16) (func_0210306c(2, 4) - 0x80);
    sC = (s16) (func_0210306c(2, 5) + 0x80);
    sD = (s16) func_0210303c(2, 3);
    sE = (s16) func_0210303c(2, 4);
    sF = (s16) func_0210303c(2, 5);
    func_021083fc(param_1 + 0x2e, 2, data_021458ec, 3, sA, sD, 0x14);
    func_021083fc(param_1 + 0x36, 2, data_021458e4, 4, sB, sE, 0x14);
    func_021083fc(param_1 + 0x3e, 2, data_021458f4, 5, sC, sF, 0x14);
    func_02108154(param_1 + 0x2e);
    func_02108154(param_1 + 0x36);
    func_02108154(param_1 + 0x3e);
}
