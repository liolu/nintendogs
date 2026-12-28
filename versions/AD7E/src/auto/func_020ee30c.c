/* compiler: 1.2/base */
/* func_020c5004 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"



typedef struct {
    u8 unk_00[0xc83c];
    u32 unk_c838;
    u32 unk_c83c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;

extern void func_020eba8c(s32 a, s32 b, u8 *c, u32 d);
extern s32 func_020eb9b4(s32 a, u8 *b);
extern void func_020eff04(s32 a, s32 b);
extern void func_020eff38(s32 a, s32 b);
extern void func_020efed0(s32 a, s32 b);
extern void func_020efd44(s32 a, s32 b);
extern void func_020efce8(s32 a, s32 b);
extern void func_020d924c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020f4914(u32 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);
extern s32 func_020efa64(s32 a, s32 b);
extern s32 func_020efa34(s32 a, s32 b);
extern void func_020f4e54(u32 *a, s32 b, u8 *c, s32 d, s32 e, s32 f, s32 g);
extern void func_020f4bac(u32 *a);

void func_020ee30c(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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
    func_020eba8c(15, -1, (u8 *) (u32 *) puVar9, param_4);
    iVar3 = func_020eb9b4(15, data_021461c4);
    iVar4 = func_020eb9b4(15, data_021461dc);
    iVar5 = func_020eb9b4(15, data_021461f4);
    iVar6 = func_020eb9b4(15, data_0214620c);
    iVar7 = func_020eb9b4(15, data_0214622c);
    func_020eff04(2, iVar3);
    func_020eff38(2, iVar4);
    func_020efed0(2, iVar5);
    func_020efd44(2, iVar6);
    func_020efce8(2, iVar7);
    ((Unk1 *) data_0215b8b4)->unk_c838 = 3;
    ((Unk1 *) data_0215b8b4)->unk_c83c = 0;
    func_020d924c(15, data_02146248, data_02146264, data_02146280, data_02146284);
    i      = 0;
    puVar9 = (Obj *) (param_1 + 1);
    do {
        func_020f4914((u32 *) puVar9, 2, (u16) i, 1, 0, 1, 0, 0, 0, 10, 10);
        i      = i + 1;
        puVar9 = (Obj *) ((u32 *) puVar9 + 0xf);
    } while (i < 3);
    sA = (s16) (func_020efa64(2, 3) + 0x80);
    sB = (s16) (func_020efa64(2, 4) - 0x80);
    sC = (s16) (func_020efa64(2, 5) + 0x80);
    sD = (s16) func_020efa34(2, 3);
    sE = (s16) func_020efa34(2, 4);
    sF = (s16) func_020efa34(2, 5);
    func_020f4e54(param_1 + 0x2e, 2, data_02146180, 3, sA, sD, 0x14);
    func_020f4e54(param_1 + 0x36, 2, data_02146178, 4, sB, sE, 0x14);
    func_020f4e54(param_1 + 0x3e, 2, data_02146188, 5, sC, sF, 0x14);
    func_020f4bac(param_1 + 0x2e);
    func_020f4bac(param_1 + 0x36);
    func_020f4bac(param_1 + 0x3e);
}
