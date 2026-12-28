/* compiler: 1.2/base */
/* func_02102b88 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x4];
    s32 unk_0c;
    u8 unk_10[0x4];
    s32 unk_14;
    u8 unk_18[0x38];
    s32 unk_50;
    u8 unk_54[0x8];
    s32 unk_5c;
    s32 unk_60;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4858];
    s32 unk_4858;
    u8 unk_485c[0x5c];
    s32 unk_48b8;
    s32 unk_48bc;
} Obj;

extern s32 func_021027bc(s32, s32, s32);
extern void func_020f389c(s32, u8 *, s32, s32);
extern s32 func_020dc654(void);
extern void func_020f4f64(s32);
extern s32 func_020eefc0(void);
extern s32 func_02107e14(void *, s32, s32);
extern void func_020f4d90(void);

void func_020f3568(Unk2 *param_1) {
    s32 iVar6;
    s32 iVar7, iVar8;
    s32 bVar1;
    s32 bRes;
    u8 *pbVar3;
    u16 uVar5, uVar9;

    pbVar3                            = data_0214d624;
    bVar1                             = 0;
    ((Obj *) data_02159eb4)->unk_48b8 = 0;
    if ((((Unk1 *) pbVar3)->unk_02 & 2) == 0) {
        return;
    }
    uVar5 = (u16) pbVar3[0];
    uVar9 = (u16) pbVar3[1];
    iVar7 = (s16) uVar5;
    iVar8 = (s16) uVar9;
    if (param_1->unk_14 != 0) {
        iVar6 = func_021027bc(1, iVar7, iVar8);
        bRes  = 0;
        if (func_021027bc(1, iVar7, iVar8) != 0) {
            bRes = 1;
        }
        switch (iVar6) {
            case 0:
                func_020f389c(1, (u8 *) param_1, iVar7, iVar8);
                break;
            case 1:
                if (param_1->unk_0c == 0 && func_020dc654() != 0) {
                    if (param_1->unk_50 != 0) {
                        func_020f4f64(0x23);
                    } else {
                        func_020f4f64(0x24);
                    }
                    ((Obj *) data_02159eb4)->unk_48b8 = 2;
                    ((Obj *) data_02159eb4)->unk_48bc = 2;
                }
                break;
            case 2:
                if (param_1->unk_5c != 0 && func_020eefc0() != 0 && func_02107e14((u8 *) param_1 + 0x15c, iVar7, iVar8) != 0) {
                    func_020f4f64(0x29);
                    ((Obj *) data_02159eb4)->unk_4858 = 1;
                }
                break;
            case 3:
                if (param_1->unk_0c == 0 && func_02107e14((u8 *) param_1 + 0x120, iVar7, iVar8) != 0) {
                    func_020f4d90();
                    param_1->unk_04                   = 0;
                    ((Obj *) data_02159eb4)->unk_48b8 = 4;
                }
                break;
            default:
                bVar1 = 1;
        }
        if (bVar1 == 0) {
            return;
        }
        if (bRes == 0) {
            return;
        }
        ((Obj *) data_02159eb4)->unk_48b8 = 5;
        return;
    }
    iVar6 = func_021027bc(3, iVar7, iVar8);
    bRes  = 0;
    if (func_021027bc(3, iVar7, iVar8) != 0) {
        bRes = 1;
    }
    switch (iVar6) {
        case 0:
            func_020f389c(3, (u8 *) param_1, iVar7, iVar8);
            break;
        case 2:
            if (param_1->unk_60 != 0 && func_020eefc0() != 0 && func_02107e14((u8 *) param_1 + 0x15c, iVar7, iVar8) != 0) {
                func_020f4f64(0x29);
                ((Obj *) data_02159eb4)->unk_4858 = 1;
            }
            break;
        case 3:
            if (param_1->unk_0c == 0 && func_02107e14((u8 *) param_1 + 0xe4, iVar7, iVar8) != 0) {
                func_020f4d90();
                param_1->unk_04                   = 0;
                ((Obj *) data_02159eb4)->unk_48b8 = 4;
            }
            break;
        default:
            bVar1 = 1;
    }
    if (bVar1 == 0) {
        return;
    }
    if (bRes != 0) {
        ((Obj *) data_02159eb4)->unk_48b8 = 5;
    }
}
