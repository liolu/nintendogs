/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_dead_assignments off" -pragma "opt_common_subs off" */
/* func_ov003_0218c8d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_ov003_0219a5bc[];

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
    u8 unk_86[0xe];
    s32 unk_94;
    s32 unk_98;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x1c];
    u8 unk_a5;
    u8 unk_a6[0x13];
    u8 unk_b9;
    u8 unk_ba[0x62];
    u16 unk_11c;
    u16 unk_11e;
    u8 unk_120[0x368];
    s32 unk_488;
} Obj;

extern u8 *data_0214f380;
extern u8 *data_021592a8;
extern u8 *data_02159290;
typedef struct {
    u16 w[5];
} T5H;

extern void func_ov003_0218c004(u8 *p, s32 a);
extern void func_ov003_0218beb0(u8 *p, s32 a);
extern s32 func_02028130(u8 *p);
extern s32 func_020ab0a8(u32 a, s32 *b, s32 c);
extern void func_020142b4(u8 *p, s32 a);
extern s32 func_02022e14(u8 *p, s32 a);
extern void func_02029504(u8 *p);
extern s32 func_02023508(u8 *p, s32 a, s32 b);
extern void func_0203e288(u8 *p, s32 a);
extern void func_02029180(u8 *p, s32 a, s32 b);
extern s32 func_0202c87c(u8 *p, s32 a);
extern s32 func_0203646c(u8 *p);
extern s32 func_0202a7dc(u8 *p);
extern void func_ov003_0218e1c0(u8 *p, s32 a);
extern s32 func_02022000(s32 a);
extern void func_02029638(u8 *p, s32 a);
extern void func_0202a378(u8 *p);
extern void func_0203e908(u8 *p, s32 a);
extern s32 func_02029b7c(u8 *p, s32 a, s32 b, s32 c);
extern s32 func_0202e29c(u8 *p);
extern void func_ov003_0218ba68(u8 *p, s32 a);
extern s32 func_0202de28(u8 *p, s32 a);
extern s32 func_0202f068(u8 *p, s32 a, s32 b);
extern void func_02029b30(u8 *p, s32 a);

void func_ov003_0218a970(Obj *param_1, s32 param_2, s32 param_3, s32 *param_4, s32 param_5, s8 param_6) {
    s32 qq;
    s32 iVar4;
    s32 uVar5;
    u16 auStack_28[5];
    int iVar3;
    s64 lVar1;
    u16 uT;
    s32 bVar2;

    uVar5 = 7;
    func_ov003_0218c004((u8 *) param_1, param_6);
    func_ov003_0218beb0((u8 *) param_1, 1);
    iVar3 = func_02028130((u8 *) param_1);
    iVar4 = func_02028130((u8 *) param_1);
    lVar1 = (s64) iVar4 * (s64) iVar3 + 0x800;
    qq    = (s32) (lVar1 >> 12);
    iVar3 = func_020ab0a8((u32) data_0214f380, param_4, (s32) (((s64) qq * (s64) param_5 + 0x800) >> 12));
    if (0 == iVar3) {
        param_1->unk_11c = (u16) (param_1->unk_11c + 1);
    } else {
        param_1->unk_11c = 0;
    }
    iVar4 = ((Unk1 *) data_021592a8)->unk_94;
    iVar3 = ((Unk1 *) data_021592a8)->unk_98;
    if (iVar3 <= 0) {
        iVar3 = -iVar3;
    }
    if (iVar4 <= 0) {
        iVar4 = -iVar4;
    }
    if (iVar4 + iVar3 > 2) {
        param_1->unk_11e = (u16) (param_1->unk_11e + 1);
    } else {
        if (param_1->unk_11e != 0) {
            param_1->unk_11e = (u16) (param_1->unk_11e - 1);
        }
    }
    func_ov003_0218ba68((u8 *) param_1, param_2);
    if (param_1->unk_11c <= 2) {
        param_1->unk_b9 = (u8) 1;
    } else {
        param_1->unk_b9 = (0);
    }
    if (1 == param_2) {
        uVar5 = 3;
    }
    param_1->unk_488 = param_1->unk_488 + 1;
    if (param_1->unk_11e > 40) {
        func_020142b4((u8 *) param_1, param_6);
    }
    bVar2 = func_02022e14((u8 *) param_1, 1);
    if (0 != bVar2) {
        if (*(u16 *) data_02159290 != 17) {
            iVar3 = func_02023508((u8 *) param_1, (u16) (*(s16 *) (0xf0 + (u8 *) param_1) - 12), param_1->unk_a5);
            func_0203e288((u8 *) param_1, iVar3);
            func_02029180((u8 *) param_1, 14, (u8) (param_2 + 1));
        } else {
            func_02029504((u8 *) param_1);
        }
    }
    iVar3 = func_0202c87c((u8 *) param_1, param_2);
    if (iVar3 != 0) {
        return;
    }
    bVar2 = func_0203646c((u8 *) param_1);
    if (bVar2 == 0 || (iVar3 = func_0202a7dc((u8 *) param_1), iVar3 != 0)) {
        func_ov003_0218e1c0((u8 *) param_1, param_2);
        return;
    }
    iVar3 = func_02022000(param_1->unk_88);
    if (iVar3 != 0) {
        func_02029638((u8 *) param_1, param_2);
        return;
    }
    if (*(u16 *) (0xfc + (u8 *) param_1) == 2 && param_1->unk_11c != 0) {
        func_0202a378((u8 *) param_1);
        func_0203e908((u8 *) param_1, (s16) (0x13d + param_2));
        return;
    }
    if (param_1->unk_11c > 20 || ((*(u16 *) 0x04000304 & 0x8000) >> 15) != 0) {
        func_0203e908((u8 *) param_1, (s16) (param_2 + 0xec));
        return;
    }
    if (((((Unk1 *) data_021592a8)->unk_84 & 2) != 0 || *(u16 *) (0x11c + (u8 *) param_1) > 1) &&
        (iVar3 = func_02029b7c((u8 *) param_1, param_2, param_3, uVar5)) != 0) {
        return;
    }
    iVar3 = func_0202e29c((u8 *) param_1);
    if (0 != iVar3) {
        bVar2 = 0;
    } else {
        s32 cnt488;
        cnt488              = param_1->unk_488;
        *(T5H *) auStack_28 = *(T5H *) data_ov003_0219a5bc;
        uT                  = auStack_28[*(s8 *) (0x8e + (u8 *) param_1)];
        switch (*(s8 *) (0x8b + (u8 *) param_1)) {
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
        if (*(u16 *) data_02159290 == 10) {
            uT = (uT - 300);
        }
        bVar2 = (cnt488 > (s32) uT);
    }
    if (bVar2 != 0) {
        switch ((int) param_2) {
            case 5:
                func_0203e908((u8 *) param_1, 0x381);
                return;
            case 6:
                func_0203e908((u8 *) param_1, 0x382);
                return;
            case 7:
                func_0203e908((u8 *) param_1, 0x383);
                return;
            case 8:
                func_0203e908((u8 *) param_1, 900);
                return;
        }
        func_0203e908((u8 *) param_1, 0x385);
        return;
    }
    if (param_1->unk_11c > 2 && func_0202de28((u8 *) param_1, param_2) != 0) {
        return;
    }
    if (func_0202f068((u8 *) param_1, param_2, param_1->unk_11e) != 0) {
        return;
    }
    func_02029b30((u8 *) param_1, param_2);
}
