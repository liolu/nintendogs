/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_ov003_0218ab10 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_ov002_0219633c[];

typedef struct {
    u8 pad_0[0x84];
    u16 unk_84;
    u8 pad_86[0xe];
    s32 unk_94;
    s32 unk_98;
} Unk1;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x19];
    u8 unk_a2;
    u8 pad_a3[0x21];
    u8 unk_c4;
    u8 pad_c5[0x65];
    u16 unk_12a;
    u16 unk_12c;
    u8 pad_12e[0x37e];
    s32 unk_4ac;
} Obj;

extern u8 *data_0214b480;
extern u8 *data_02153720;
extern u8 *data_02153708;
typedef struct {
    u16 w[5];
} T5H;

extern void func_ov002_02187f44(u8 *p, s32 a);
extern void func_ov002_02187df0(u8 *p, s32 a);
extern s32 func_020280f8(u8 *p);
extern s32 func_02092df4(u32 a, s32 *b, s32 c);
extern void func_020142b8(u8 *p, s32 a);
extern s32 func_02022dd0(u8 *p, s32 a);
extern void func_02029204(u8 *p);
extern s32 func_020234c4(u8 *p, s32 a, s32 b);
extern void func_0203dc40(u8 *p, s32 a);
extern void func_02028e80(u8 *p, s32 a, s32 b);
extern s32 func_0202c4c0(u8 *p, s32 a);
extern s32 func_02035f94(u8 *p);
extern s32 func_0202a4cc(u8 *p);
extern void func_ov002_0218a100(u8 *p, s32 a);
extern s32 func_02022020(s32 a);
extern void func_0202f894(u8 *p, s32 a);
extern void func_0202a068(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);
extern s32 func_0202986c(u8 *p, s32 a, s32 b, s32 c);
extern s32 func_0202de70(u8 *p);
extern void func_ov002_021879a8(u8 *p, s32 a);
extern s32 func_0202d9fc(u8 *p, s32 a);
extern s32 func_0202ec3c(u8 *p, s32 a, s32 b);
extern void func_02029820(u8 *p, s32 a);

void func_ov002_021868b4(Obj *param_1, s32 param_2, s32 param_3, s32 *param_4, s32 param_5, s8 param_6) {
    s32 qq;
    s32 iVar4;
    s32 uVar5;
    u16 auStack_28[5];
    int iVar3;
    s64 lVar1;
    u16 uT;
    s32 bVar2;

    uVar5 = 7;
    func_ov002_02187f44((u8 *) param_1, param_6);
    func_ov002_02187df0((u8 *) param_1, 1);
    iVar3 = func_020280f8((u8 *) param_1);
    iVar4 = func_020280f8((u8 *) param_1);
    lVar1 = (s64) iVar4 * (s64) iVar3 + 0x800;
    qq    = (s32) (lVar1 >> 12);
    iVar3 = func_02092df4((u32) data_0214b480, param_4, (s32) (((s64) qq * (s64) param_5 + 0x800) >> 12));
    if (0 == iVar3) {
        param_1->unk_12a = (u16) (param_1->unk_12a + 1);
    } else {
        param_1->unk_12a = 0;
    }
    iVar4 = ((Unk1 *) data_02153720)->unk_94;
    iVar3 = ((Unk1 *) data_02153720)->unk_98;
    if (iVar3 <= 0) {
        iVar3 = -iVar3;
    }
    if (iVar4 <= 0) {
        iVar4 = -iVar4;
    }
    if (iVar4 + iVar3 > 2) {
        param_1->unk_12c = (u16) (param_1->unk_12c + 1);
    } else {
        if (param_1->unk_12c != 0) {
            param_1->unk_12c = (u16) (param_1->unk_12c - 1);
        }
    }
    func_ov002_021879a8((u8 *) param_1, param_2);
    if (param_1->unk_12a <= 2) {
        param_1->unk_a2 = (u8) 1;
    } else {
        param_1->unk_a2 = (0);
    }
    if (1 == param_2) {
        uVar5 = 3;
    }
    param_1->unk_4ac = param_1->unk_4ac + 1;
    if (param_1->unk_12c > 40) {
        func_020142b8((u8 *) param_1, param_6);
    }
    bVar2 = func_02022dd0((u8 *) param_1, 1);
    if (0 != bVar2) {
        if (*(u16 *) data_02153708 != 17) {
            iVar3 = func_020234c4((u8 *) param_1, (u16) (*(s16 *) (0xf0 + (u8 *) param_1) - 12), param_1->unk_c4);
            func_0203dc40((u8 *) param_1, iVar3);
            func_02028e80((u8 *) param_1, 14, (u8) (param_2 + 1));
        } else {
            func_02029204((u8 *) param_1);
        }
    }
    iVar3 = func_0202c4c0((u8 *) param_1, param_2);
    if (iVar3 != 0) {
        return;
    }
    bVar2 = func_02035f94((u8 *) param_1);
    if (bVar2 == 0 || (iVar3 = func_0202a4cc((u8 *) param_1), iVar3 != 0)) {
        func_ov002_0218a100((u8 *) param_1, param_2);
        return;
    }
    iVar3 = func_02022020(param_1->unk_88);
    if (iVar3 != 0) {
        func_0202f894((u8 *) param_1, param_2);
        return;
    }
    if (*(u16 *) (0x10a + (u8 *) param_1) == 2 && param_1->unk_12a != 0) {
        func_0202a068((u8 *) param_1);
        func_0203e2b8((u8 *) param_1, (s16) (0x13d + param_2));
        return;
    }
    if (param_1->unk_12a > 20 || ((*(u16 *) 0x04000304 & 0x8000) >> 15) != 0) {
        func_0203e2b8((u8 *) param_1, (s16) (param_2 + 0xec));
        return;
    }
    if (((((Unk1 *) data_02153720)->unk_84 & 2) != 0 || param_1->unk_12a > 1) &&
        (iVar3 = func_0202986c((u8 *) param_1, param_2, param_3, uVar5)) != 0) {
        return;
    }
    iVar3 = func_0202de70((u8 *) param_1);
    if (0 != iVar3) {
        bVar2 = 0;
    } else {
        s32 cnt488;
        cnt488              = param_1->unk_4ac;
        *(T5H *) auStack_28 = *(T5H *) data_ov002_0219633c;
        uT                  = auStack_28[*(s8 *) (0xa7 + (u8 *) param_1)];
        switch (*(s8 *) (0xa4 + (u8 *) param_1)) {
            case 5:
                uT = (u16) (300 + uT);
                break;
            case 4:
                uT = (uT + 300);
                break;
            case 1:
            case 2:
                uT = (uT - 300);
                break;
            default:
                break;
        }
        if (*(u16 *) data_02153708 == 10) {
            uT = (uT - 300);
        }
        bVar2 = (cnt488 > (s32) uT);
    }
    if (bVar2 != 0) {
        switch ((int) param_2) {
            case 5:
                func_0203e2b8((u8 *) param_1, 0x381);
                return;
            case 6:
                func_0203e2b8((u8 *) param_1, 0x382);
                return;
            case 7:
                func_0203e2b8((u8 *) param_1, 0x383);
                return;
            case 8:
                func_0203e2b8((u8 *) param_1, 900);
                return;
        }
        func_0203e2b8((u8 *) param_1, 0x385);
        return;
    }
    if (param_1->unk_12a > 2 && func_0202d9fc((u8 *) param_1, param_2) != 0) {
        return;
    }
    if (func_0202ec3c((u8 *) param_1, param_2, param_1->unk_12c) != 0) {
        return;
    }
    func_02029820((u8 *) param_1, param_2);
}
