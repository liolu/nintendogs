/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "optimization_level 2" */
/* func_0204da64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x7];
    u8 unk_93;
    u8 unk_94[0xf8];
    s32 unk_18c;
    u8 unk_190[0x4];
    s32 unk_194;
    u8 unk_198[0xd4];
    u32 unk_26c;
    u32 unk_270;
    u32 unk_274;
    u8 unk_278[0x28];
    s32 unk_2a0;
    u32 unk_2a4;
    s32 unk_2a8;
    u8 unk_2ac[0x1b8];
    u32 unk_464;
} Obj;

typedef struct {
    u32 w[1];
} Wd;
extern u32 data_0214b904[];
extern void func_02027658(u32 a, u32 *b);
extern void func_02027644(u32 a, u32 *b);
extern void func_0203900c(u8 *p);
extern void func_02037050(u8 *p, u32 v);
extern void func_02037dd0(u8 *p);
extern s32 func_020324f0(u8 *p);
extern s32 func_02028114(u8 *p);
extern void func_0203e4ac(u8 *p, u32 a, u32 b);
extern void func_0202644c(u8 *p);
extern void func_02025538(u8 *p);
extern void func_0202507c(u8 *p, u32 a, u32 b, u32 c);
extern s32 func_0203527c(u8 *p);
extern void func_02026a9c(u8 *p);
extern void func_02025ba0(u8 *p);
extern s32 func_02035370(u8 *p, u32 v);
extern u32 func_020276f8(u32 a);
extern s32 func_020326ac(u8 *p, u32 v);
extern void func_0202706c(u32 a, u32 b);
extern void func_02027484(u32 a, u32 *b);

void func_0204d630(Obj *param_1, u32 param_2, s32 param_3) {
    s32 aiStack_28[3];
    int iVar8;
    s32 uVar10;
    s32 iVar6;
    s32 iVar3;
    u32 uVar5;
    u32 uVar5_w1;
    u32 uVar9;
    s32 bVar4;
    s64 lVar1;
    s64 lVar2;
    int uVar7;

    if (param_2 == 0) {
        return;
    }
    iVar8 = (s32) param_1->unk_464;
    if (0 == iVar8) {
        goto S0;
    }
    if (iVar8 == 1) {
        goto S1;
    }
    if (iVar8 == 2) {
        goto S2;
    }
    return;
S0:
    func_02027658(param_2, (u32 *) aiStack_28);
    func_02027644(param_2, (u32 *) ((u8 *) param_1 + 948));
    iVar8 = param_1->unk_2a0;
    uVar9 = aiStack_28[0] - iVar8;
    uVar7 = aiStack_28[2] - param_1->unk_2a8;
    lVar2 = (s64) (s32) uVar7 * (s64) param_1->unk_194 + 0x800;
    lVar1 = (s64) (s32) uVar9 * (s64) param_1->unk_18c + 0x800;
    if ((s32) (((u32) (lVar1 >> 12)) + ((u32) (lVar2 >> 12))) > 0) {
        param_1->unk_26c = (iVar8 + uVar9 * 2) - uVar7;
        param_1->unk_270 = param_1->unk_2a4;
        param_1->unk_274 = (param_1->unk_2a8 + uVar7 * 2) + uVar9;
    } else {
        *(u32 *) (0x26c + (u8 *) param_1) = (iVar8 + uVar9 * 2) + uVar7;
        param_1->unk_270                  = *(u32 *) (0x2a4 + (u8 *) param_1);
        param_1->unk_274                  = (param_1->unk_2a8 + uVar7 * 2) - uVar9;
    }
    func_0203900c((u8 *) param_1);
    func_02037050((u8 *) param_1, 0x304);
    func_02037dd0((u8 *) param_1);
    uVar5                     = *(u32 *) data_0214b904[0] * 0x10dcd + 1;
    *(u32 *) data_0214b904[0] = uVar5;
    if ((u16) ((((u32) (u16) uVar5) * 100u) >> 16) != 0) {
        bVar4 = func_020324f0((u8 *) param_1);
        if (!bVar4) {
            return;
        }
    }
    iVar6    = func_02028114((u8 *) param_1);
    iVar3    = 0x11e;
    iVar8    = 0x11f;
    uVar5_w1 = (u32) (((s64) (s32) uVar9 * (s32) uVar9 + 0x800) >> 12);
    uVar10   = (u32) (((s64) (s32) uVar7 * (s32) uVar7 + 0x800) >> 12);
    if ((s32) uVar5_w1 + (s32) uVar10 > iVar6 * 0x19) {
        *(u32 *) (0x464 + (u8 *) param_1) = 1;
        func_0203e4ac((u8 *) param_1, 0, iVar8);
    } else {
        param_1->unk_464 = 2;
        func_0203e4ac((u8 *) param_1, 0, iVar3);
    }
    param_1->unk_93 = 0;
    func_0202644c((u8 *) param_1);
    func_02025538((u8 *) param_1);
    if (param_1->unk_8b == 2) {
        uVar7                     = *(u32 *) data_0214b904[0] * 0x10dcd + 1;
        *(u32 *) data_0214b904[0] = uVar7;
        switch ((u16) ((((u32) (u16) uVar7) * 6u) >> 16)) {
            case 0:
                func_0203e4ac((u8 *) param_1, 1, 0x3a);
                return;
            case 1:
                func_0203e4ac((u8 *) param_1, 1, 0x3b);
                return;
            case 2:
                func_0203e4ac((u8 *) param_1, 1, 0x3c);
                return;
            case 3:
                func_0203e4ac((u8 *) param_1, 1, 0x3d);
                return;
            case 4:
                func_0203e4ac((u8 *) param_1, 1, 0x3e);
                return;
            case 5:
                func_0203e4ac((u8 *) param_1, 1, 0x3f);
                return;
            default:
                goto fin;
        }
    } else {
        uVar7                     = *(u32 *) data_0214b904[0] * 0x10dcd + 1;
        *(u32 *) data_0214b904[0] = uVar7;
        switch ((u16) ((((u16) uVar7) * 6u) >> 16)) {
            case 0:
                func_0203e4ac((u8 *) param_1, 1, 0x3a);
                return;
            case 1:
                func_0203e4ac((u8 *) param_1, 1, 0x3d);
                return;
            case 2:
                func_0203e4ac((u8 *) param_1, 1, 0x3e);
                return;
            case 3:
                func_0203e4ac((u8 *) param_1, 1, 0x3f);
                return;
            case 4:
                func_0203e4ac((u8 *) param_1, 1, 0x40);
                return;
            case 5:
                func_0203e4ac((u8 *) param_1, 1, 0x41);
                return;
            default:
                goto fin;
        }
    }
    goto fin;
S1: {
    uVar7 = func_02028114((u8 *) param_1);
    func_0202507c((u8 *) param_1, 0x10, 0x26, (u32) ((((s64) (s32) uVar7 * 0x117) + 0x800) >> 12));
}
S2:
    func_02027658(param_2, (u32 *) ((u8 *) param_1 + 0x26c));
    func_0203900c((u8 *) param_1);
    func_02037050((u8 *) param_1, 0x300);
    iVar8 = func_0203527c((u8 *) param_1);
    if (iVar8 != 0) {
        func_0203e4ac((u8 *) param_1, 0, 0x13);
        func_0203e4ac((u8 *) param_1, 1, 0);
        func_02026a9c((u8 *) param_1);
        func_02025ba0((u8 *) param_1);
        param_1->unk_93  = 7;
        param_1->unk_464 = 0;
    }
    if (param_3 == 0) {
        return;
    }
    iVar8 = func_02035370((u8 *) param_1, 10);
    if (iVar8 == 0) {
        return;
    }
    uVar7 = func_020276f8(param_2);
    bVar4 = func_020326ac((u8 *) param_1, uVar7);
    if (!bVar4) {
        return;
    }
    uVar7                     = *(u32 *) data_0214b904[0] * 0x10dcd + 1;
    *(u32 *) data_0214b904[0] = uVar7;
    if ((u16) ((((u32) (u16) uVar7) * 10u) >> 16) != 0) {
        return;
    }
    func_0202706c(param_2, 5);
    func_02027484(param_2, (u32 *) ((u8 *) param_1 + 0x2a0));
fin:;
}
