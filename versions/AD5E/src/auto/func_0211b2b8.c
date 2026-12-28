/* compiler: 1.2/base */
/* func_02111434 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_021485bc[];
extern u8 data_021485d4[];
extern u8 data_021485ec[];
extern u8 data_02148604[];
extern u8 data_02148624[];
extern u8 data_02148640[];
extern u8 data_0214865c[];
extern u8 data_02148678[];
extern u8 data_0214867c[];
extern u8 data_02148578[];
extern u8 data_02148570[];
extern u8 data_02148580[];

typedef struct {
    u8 unk_00[0xc838];
    u32 unk_c838;
    u32 unk_c83c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;

extern void func_02118b9c(s32 a, s32 b, u8 *c, u32 d);
extern s32 func_02118ac4(s32 a, u8 *b);
extern void func_0211cef4(s32 a, s32 b);
extern void func_0211cf28(s32 a, s32 b);
extern void func_0211cec0(s32 a, s32 b);
extern void func_0211cd34(s32 a, s32 b);
extern void func_0211ccd8(s32 a, s32 b);
extern void func_02106e40(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_021218a4(u32 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);
extern s32 func_0211ca54(s32 a, s32 b);
extern s32 func_0211ca24(s32 a, s32 b);
extern void func_02121de4(u32 *a, s32 b, u8 *c, s32 d, s32 e, s32 f, s32 g);
extern void func_02121b3c(u32 *a);

void func_0211b2b8(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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
    func_02118b9c(15, -1, (u8 *) (u32 *) puVar9, param_4);
    iVar3 = func_02118ac4(15, data_021485bc);
    iVar4 = func_02118ac4(15, data_021485d4);
    iVar5 = func_02118ac4(15, data_021485ec);
    iVar6 = func_02118ac4(15, data_02148604);
    iVar7 = func_02118ac4(15, data_02148624);
    func_0211cef4(2, iVar3);
    func_0211cf28(2, iVar4);
    func_0211cec0(2, iVar5);
    func_0211cd34(2, iVar6);
    func_0211ccd8(2, iVar7);
    ((Unk1 *) data_02159f08)->unk_c838 = 3;
    ((Unk1 *) data_02159f08)->unk_c83c = 0;
    func_02106e40(15, data_02148640, data_0214865c, data_02148678, data_0214867c);
    i      = 0;
    puVar9 = (Obj *) (param_1 + 1);
    do {
        func_021218a4((u32 *) puVar9, 2, (u16) i, 1, 0, 1, 0, 0, 0, 10, 10);
        i      = i + 1;
        puVar9 = (Obj *) ((u32 *) puVar9 + 0xf);
    } while (i < 3);
    sA = (s16) (func_0211ca54(2, 3) + 0x80);
    sB = (s16) (func_0211ca54(2, 4) - 0x80);
    sC = (s16) (func_0211ca54(2, 5) + 0x80);
    sD = (s16) func_0211ca24(2, 3);
    sE = (s16) func_0211ca24(2, 4);
    sF = (s16) func_0211ca24(2, 5);
    func_02121de4(param_1 + 0x2e, 2, data_02148578, 3, sA, sD, 0x14);
    func_02121de4(param_1 + 0x36, 2, data_02148570, 4, sB, sE, 0x14);
    func_02121de4(param_1 + 0x3e, 2, data_02148580, 5, sC, sF, 0x14);
    func_02121b3c(param_1 + 0x2e);
    func_02121b3c(param_1 + 0x36);
    func_02121b3c(param_1 + 0x3e);
}
