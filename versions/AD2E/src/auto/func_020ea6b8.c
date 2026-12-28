/* compiler: 1.2/base */
/* func_02111434 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02145504[];
extern u8 data_0214551c[];
extern u8 data_02145534[];
extern u8 data_0214554c[];
extern u8 data_0214556c[];
extern u8 data_02145588[];
extern u8 data_021455a4[];
extern u8 data_021455c0[];
extern u8 data_021455c4[];
extern u8 data_021454c0[];
extern u8 data_021454b8[];
extern u8 data_021454c8[];

typedef struct {
    u8 unk_00[0xc838];
    u32 unk_c838;
    u32 unk_c83c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;

extern void func_020e7f9c(s32 a, s32 b, u8 *c, u32 d);
extern s32 func_020e7ec4(s32 a, u8 *b);
extern void func_020ec2f4(s32 a, s32 b);
extern void func_020ec328(s32 a, s32 b);
extern void func_020ec2c0(s32 a, s32 b);
extern void func_020ec134(s32 a, s32 b);
extern void func_020ec0d8(s32 a, s32 b);
extern void func_020d6240(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020f0ca4(u32 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);
extern s32 func_020ebe54(s32 a, s32 b);
extern s32 func_020ebe24(s32 a, s32 b);
extern void func_020f11e4(u32 *a, s32 b, u8 *c, s32 d, s32 e, s32 f, s32 g);
extern void func_020f0f3c(u32 *a);

void func_020ea6b8(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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
    func_020e7f9c(15, -1, (u8 *) (u32 *) puVar9, param_4);
    iVar3 = func_020e7ec4(15, data_02145504);
    iVar4 = func_020e7ec4(15, data_0214551c);
    iVar5 = func_020e7ec4(15, data_02145534);
    iVar6 = func_020e7ec4(15, data_0214554c);
    iVar7 = func_020e7ec4(15, data_0214556c);
    func_020ec2f4(2, iVar3);
    func_020ec328(2, iVar4);
    func_020ec2c0(2, iVar5);
    func_020ec134(2, iVar6);
    func_020ec0d8(2, iVar7);
    ((Unk1 *) data_02159e70)->unk_c838 = 3;
    ((Unk1 *) data_02159e70)->unk_c83c = 0;
    func_020d6240(15, data_02145588, data_021455a4, data_021455c0, data_021455c4);
    i      = 0;
    puVar9 = (Obj *) (param_1 + 1);
    do {
        func_020f0ca4((u32 *) puVar9, 2, (u16) i, 1, 0, 1, 0, 0, 0, 10, 10);
        i      = i + 1;
        puVar9 = (Obj *) ((u32 *) puVar9 + 0xf);
    } while (i < 3);
    sA = (s16) (func_020ebe54(2, 3) + 0x80);
    sB = (s16) (func_020ebe54(2, 4) - 0x80);
    sC = (s16) (func_020ebe54(2, 5) + 0x80);
    sD = (s16) func_020ebe24(2, 3);
    sE = (s16) func_020ebe24(2, 4);
    sF = (s16) func_020ebe24(2, 5);
    func_020f11e4(param_1 + 0x2e, 2, data_021454c0, 3, sA, sD, 0x14);
    func_020f11e4(param_1 + 0x36, 2, data_021454b8, 4, sB, sE, 0x14);
    func_020f11e4(param_1 + 0x3e, 2, data_021454c8, 5, sC, sF, 0x14);
    func_020f0f3c(param_1 + 0x2e);
    func_020f0f3c(param_1 + 0x36);
    func_020f0f3c(param_1 + 0x3e);
}
