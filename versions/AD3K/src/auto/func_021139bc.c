/* compiler: 1.2/base */
/* func_020a8fcc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0214ada8[];
extern u8 data_0214adc0[];
extern u8 data_0214add8[];
extern u8 data_0214adf0[];
extern u8 data_0214ae10[];
extern u8 data_0214ae2c[];
extern u8 data_0214ae48[];
extern u8 data_0214ae64[];
extern u8 data_0214ae68[];
extern u8 data_0214ad64[];
extern u8 data_0214ad5c[];
extern u8 data_0214ad6c[];

typedef struct {
    u8 unk_00[0xc844];
    u32 unk_c838;
    u32 unk_c83c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;

extern void func_02111298(s32 a, s32 b, u8 *c, u32 d);
extern s32 func_021111c0(s32 a, u8 *b);
extern void func_021155b4(s32 a, s32 b);
extern void func_021155e8(s32 a, s32 b);
extern void func_02115580(s32 a, s32 b);
extern void func_021153f4(s32 a, s32 b);
extern void func_02115398(s32 a, s32 b);
extern void func_020fd7e4(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_02119fa4(u32 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);
extern s32 func_02115114(s32 a, s32 b);
extern s32 func_021150e4(s32 a, s32 b);
extern void func_0211a4e4(u32 *a, s32 b, u8 *c, s32 d, s32 e, s32 f, s32 g);
extern void func_0211a23c(u32 *a);

void func_021139bc(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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

    off            = 0x1c88;
    puVar9         = (Obj *) ((u32 *) ((u8 *) param_1 + off));
    *param_1       = 0;
    param_1[0x722] = 1;
    puVar9->unk_04 = -1;
    func_02111298(15, -1, (u8 *) (u32 *) puVar9, param_4);
    iVar3 = func_021111c0(15, data_0214ada8);
    iVar4 = func_021111c0(15, data_0214adc0);
    iVar5 = func_021111c0(15, data_0214add8);
    iVar6 = func_021111c0(15, data_0214adf0);
    iVar7 = func_021111c0(15, data_0214ae10);
    func_021155b4(2, iVar3);
    func_021155e8(2, iVar4);
    func_02115580(2, iVar5);
    func_021153f4(2, iVar6);
    func_02115398(2, iVar7);
    ((Unk1 *) data_0215ec98)->unk_c838 = 3;
    ((Unk1 *) data_0215ec98)->unk_c83c = 0;
    func_020fd7e4(15, data_0214ae2c, data_0214ae48, data_0214ae64, data_0214ae68);
    i      = 0;
    puVar9 = (Obj *) (param_1 + 1);
    do {
        func_02119fa4((u32 *) puVar9, 2, (u16) i, 1, 0, 1, 0, 0, 0, 10, 10);
        i      = i + 1;
        puVar9 = (Obj *) ((u32 *) puVar9 + 0xf);
    } while (i < 3);
    sA = (s16) (func_02115114(2, 3) + 0x80);
    sB = (s16) (func_02115114(2, 4) - 0x80);
    sC = (s16) (func_02115114(2, 5) + 0x80);
    sD = (s16) func_021150e4(2, 3);
    sE = (s16) func_021150e4(2, 4);
    sF = (s16) func_021150e4(2, 5);
    func_0211a4e4(param_1 + 0x2e, 2, data_0214ad64, 3, sA, sD, 0x14);
    func_0211a4e4(param_1 + 0x36, 2, data_0214ad5c, 4, sB, sE, 0x14);
    func_0211a4e4(param_1 + 0x3e, 2, data_0214ad6c, 5, sC, sF, 0x14);
    func_0211a23c(param_1 + 0x2e);
    func_0211a23c(param_1 + 0x36);
    func_0211a23c(param_1 + 0x3e);
}
