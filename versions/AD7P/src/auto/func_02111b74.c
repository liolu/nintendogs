/* compiler: 1.2/base */
/* func_02111434 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_02149238[];
extern u8 data_02149250[];
extern u8 data_02149268[];
extern u8 data_02149280[];
extern u8 data_021492a0[];
extern u8 data_021492bc[];
extern u8 data_021492d8[];
extern u8 data_021492f4[];
extern u8 data_021492f8[];
extern u8 data_021491f4[];
extern u8 data_021491ec[];
extern u8 data_021491fc[];

typedef struct {
    u8 unk_00[0xc83c];
    u32 unk_c838;
    u32 unk_c83c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Obj;

extern void func_0210f2f4(s32 a, s32 b, u8 *c, u32 d);
extern s32 func_0210f21c(s32 a, u8 *b);
extern void func_0211376c(s32 a, s32 b);
extern void func_021137a0(s32 a, s32 b);
extern void func_02113738(s32 a, s32 b);
extern void func_021135ac(s32 a, s32 b);
extern void func_02113550(s32 a, s32 b);
extern void func_020fca68(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_0211817c(u32 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);
extern s32 func_021132cc(s32 a, s32 b);
extern s32 func_0211329c(s32 a, s32 b);
extern void func_021186bc(u32 *a, s32 b, u8 *c, s32 d, s32 e, s32 f, s32 g);
extern void func_02118414(u32 *a);

void func_02111b74(u32 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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
    func_0210f2f4(15, -1, (u8 *) (u32 *) puVar9, param_4);
    iVar3 = func_0210f21c(15, data_02149238);
    iVar4 = func_0210f21c(15, data_02149250);
    iVar5 = func_0210f21c(15, data_02149268);
    iVar6 = func_0210f21c(15, data_02149280);
    iVar7 = func_0210f21c(15, data_021492a0);
    func_0211376c(2, iVar3);
    func_021137a0(2, iVar4);
    func_02113738(2, iVar5);
    func_021135ac(2, iVar6);
    func_02113550(2, iVar7);
    ((Unk1 *) data_0215bd78)->unk_c838 = 3;
    ((Unk1 *) data_0215bd78)->unk_c83c = 0;
    func_020fca68(15, data_021492bc, data_021492d8, data_021492f4, data_021492f8);
    i      = 0;
    puVar9 = (Obj *) (param_1 + 1);
    do {
        func_0211817c((u32 *) puVar9, 2, (u16) i, 1, 0, 1, 0, 0, 0, 10, 10);
        i      = i + 1;
        puVar9 = (Obj *) ((u32 *) puVar9 + 0xf);
    } while (i < 3);
    sA = (s16) (func_021132cc(2, 3) + 0x80);
    sB = (s16) (func_021132cc(2, 4) - 0x80);
    sC = (s16) (func_021132cc(2, 5) + 0x80);
    sD = (s16) func_0211329c(2, 3);
    sE = (s16) func_0211329c(2, 4);
    sF = (s16) func_0211329c(2, 5);
    func_021186bc(param_1 + 0x2e, 2, data_021491f4, 3, sA, sD, 0x14);
    func_021186bc(param_1 + 0x36, 2, data_021491ec, 4, sB, sE, 0x14);
    func_021186bc(param_1 + 0x3e, 2, data_021491fc, 5, sC, sF, 0x14);
    func_02118414(param_1 + 0x2e);
    func_02118414(param_1 + 0x36);
    func_02118414(param_1 + 0x3e);
}
