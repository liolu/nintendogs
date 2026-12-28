/* compiler: 1.2/base */
/* func_020b9ccc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x4864];
    s32 unk_4860;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x2c];
    s32 unk_38;
    s32 unk_3c;
    u8 unk_40[0x4];
    s32 unk_44;
    u8 unk_48[0x4];
    s32 unk_4c;
    u8 unk_50[0x4];
    s32 unk_54;
    u8 unk_58[0x8];
    s32 unk_60;
    s32 unk_64;
} Obj;

extern u8 *data_0215ec98;
extern u8 data_0215ae70[];
extern u8 data_0215ae48[];

extern void func_02114cec(u32 a, u32 b, u32 c);
extern s32 func_0211486c(u32 a, u32 b, u32 c);
extern u8 func_02115098(u32 a, u32 b);
extern u8 func_0211504c(u32 a, u32 b);
extern void func_02114648(u32 a, u32 b, s16 *c, s16 *d);
extern void func_020a2c48(u32 a);

void func_021242b0(Obj *param_1) {
    u32 uVar12;
    u32 uVar11;
    s32 bVar4;
    s32 bVar5;
    s32 bVar10;
    s32 bVar9;
    s32 iVar7;
    s32 iVar8;
    u32 uVar2;
    u32 uVar3;
    u8 bVar6;
    s16 sStack_20;
    s16 sStack_1e;
    u32 uT;

    func_02114cec(2, (u16) (param_1->unk_04 + 3), 1);
    func_02114cec(2, (u16) param_1->unk_04, 1);
    func_02114cec(2, (u16) (param_1->unk_04 + 1), 0);
    func_02114cec(2, (u16) (param_1->unk_04 + 4), 0);
    func_02114cec(2, (u16) (param_1->unk_04 + 8), 0);
    func_02114cec(2, (u16) param_1->unk_04, 1);
    func_02114cec(2, (u16) (param_1->unk_04 + 3), 1);
    func_02114cec(2, (u16) (param_1->unk_04 + 2), 0);
    func_02114cec(2, (u16) (param_1->unk_04 + 5), 0);
    if (param_1->unk_4c == 0) {
        func_02114cec(2, (u16) (param_1->unk_04 + 3), 0);
        func_02114cec(2, (u16) (param_1->unk_04 + 5), 1);
    } else if (param_1->unk_4c == param_1->unk_44 - param_1->unk_3c + 2) {
        func_02114cec(2, (u16) param_1->unk_04, 0);
        func_02114cec(2, (u16) (param_1->unk_04 + 2), 1);
    }
    if (((Unk1 *) data_0215ec98)->unk_4860 == 0) {
        return;
    }
    uVar12 = data_0215ae70[0];
    uVar11 = data_0215ae70[1];
    iVar7  = func_0211486c(2, uVar12, uVar11);
    iVar8  = param_1->unk_08;
    bVar10 = 1;
    if (iVar8 + 1 != iVar7 && (u16) (((Unk2 *) data_0215ae48)->unk_02 & 0x40) == 0) {
        bVar10 = 0;
    }
    bVar9 = 1;
    if (iVar8 != iVar7 && (u16) (((Unk2 *) data_0215ae48)->unk_02 & 0x80) == 0) {
        bVar9 = 0;
    }
    bVar4 = 0;
    if (bVar10 && ((((Unk3 *) data_0215ae70)->unk_02 & 2) != 0 || (u16) (*(u16 *) data_0215ae48 & 0x40) != 0)) {
        bVar4 = 1;
    }
    bVar5 = 0;
    if (bVar9 && ((((Unk3 *) data_0215ae70)->unk_02 & 2) != 0 || (u16) (*(u16 *) data_0215ae48 & 0x80) != 0)) {
        bVar5 = 1;
    }
    if ((bVar10 && param_1->unk_64 != 0) || bVar4) {
        param_1->unk_64 = 1;
        if (param_1->unk_4c > 0) {
            param_1->unk_4c = param_1->unk_4c - 1;
            param_1->unk_60 = param_1->unk_60 + 1;
            param_1->unk_38 = 1;
            if (param_1->unk_60 < 3) {
                param_1->unk_54 = 16;
            } else {
                param_1->unk_54 = 8;
            }
            func_02114cec(2, (u16) (param_1->unk_04 + 3), 0);
            func_02114cec(2, (u16) (param_1->unk_04 + 4), 1);
            if (bVar4) {
                func_020a2c48(0x27);
            }
            return;
        }
        if (bVar4) {
            func_020a2c48(0x1f);
        }
        return;
    }
    if ((bVar9 && param_1->unk_64 != 0) || bVar5) {
        param_1->unk_64 = 1;
        if (param_1->unk_4c < param_1->unk_44 - param_1->unk_3c + 2) {
            param_1->unk_4c = param_1->unk_4c + 1;
            param_1->unk_60 = param_1->unk_60 + 1;
            param_1->unk_38 = 1;
            if (param_1->unk_60 < 3) {
                param_1->unk_54 = 16;
            } else {
                param_1->unk_54 = 8;
            }
            func_02114cec(2, (u16) param_1->unk_04, 0);
            func_02114cec(2, (u16) (param_1->unk_04 + 1), 1);
            if (bVar5) {
                func_020a2c48(0x27);
            }
            return;
        }
        if (bVar5) {
            func_020a2c48(0x1f);
        }
        return;
    }
    if (iVar8 + 2 == iVar7 && (((Unk3 *) data_0215ae70)->unk_02 & 2) != 0) {
        s32 bVar4;
        s32 bVar9;
        s32 bVar10;
        uT        = (u16) (param_1->unk_04 + 7);
        bVar6     = func_02115098(2, uT);
        uVar2     = (bVar6 + 1) / 2;
        bVar6     = func_0211504c(2, uT);
        uVar3     = (bVar6 + 1) / 2;
        sStack_20 = 0;
        sStack_1e = 0;
        func_02114648(2, uT, &sStack_20, &sStack_1e);
        bVar4  = 0;
        bVar9  = 0;
        bVar10 = 0;
        if ((s32) ((s32) sStack_20 - uVar2) <= (s32) uVar12 && (s32) uVar12 <= (s32) ((s32) sStack_20 + uVar2)) {
            bVar10 = 1;
        }
        if (bVar10 && (s32) ((s32) sStack_1e - uVar3) <= (s32) uVar11) {
            bVar9 = 1;
        }
        if (bVar9 && (s32) uVar11 <= (s32) ((s32) sStack_1e + uVar3)) {
            bVar4 = 1;
        }
        if (bVar4) {
            param_1->unk_60 = 0;
            param_1->unk_38 = 2;
            func_02114cec(2, (u16) (param_1->unk_04 + 8), 1);
            return;
        }
    }
    param_1->unk_60 = 0;
    param_1->unk_64 = 0;
}
