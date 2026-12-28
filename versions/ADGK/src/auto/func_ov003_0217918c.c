/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0217b0f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
    s32 unk_98;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
    u8 unk_8c[0x7];
    u8 unk_93;
    u8 unk_94[0x5c];
    s16 unk_f0;
    u8 unk_f2[0x2c];
    u16 unk_11e;
    u8 unk_120[0x368];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0xb8];
    u16 unk_b8;
} Obj;

extern void func_020344fc(u8 *p);
extern s32 func_02032520(u8 *p, s32 a);
extern s32 func_020bd214(void);
extern s32 func_0203fd5c(void);
extern s32 func_02021f38(u8 *p);
extern void func_02007eb4(u8 *p);
extern void func_02030b70(u8 *p);
extern void func_ov003_0218ef54(u8 *p, s32 a);
extern void func_020348e8(u8 *p);
extern s32 func_0201debc(u8 *p, s32 a, s32 b);
extern s32 func_0202794c(u8 *p, s32 a);
extern s32 func_02021ec0(u8 *p);
extern s32 func_02021e0c(u8 *p);
extern s32 func_020336b4(u8 *p);
extern void func_020399d8(u8 *p, s32 a);
extern void func_020245d4(u8 *p);
extern s32 func_0201dee4(u8 *p, s32 a);
extern void func_0202f1c4(u8 *p);
extern s32 func_020258ac(u8 *p);
extern s32 func_020231f4(u8 *p);
extern void func_ov003_021907c4(u8 *p);
extern void func_ov003_0218fa80(u8 *p);

void func_ov003_0217918c(Unk1 *param_1) {
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar2;
    Obj *dp;

    dp    = (Obj *) data_0215ca54;
    iVar5 = 0;
    if (dp->unk_b8 == 0) {
        param_1->unk_93 = 7;
    } else {
        param_1->unk_93 = (u8) iVar5;
    }

    func_020344fc((u8 *) param_1);
    iVar2 = func_02032520((u8 *) param_1, 0x300);
    if ((param_1->unk_8b != 2) && (param_1->unk_8b != 1) && ((((s32) (*(vu16 *) 0x04000304 & 0x8000)) >> 15) == 0) &&
        (func_020bd214() == param_1->unk_88) && (func_0203fd5c() == param_1->unk_88)) {
        iVar5 = func_02021f38((u8 *) param_1);
    }
    iVar3 = func_020bd214();
    if ((param_1->unk_88 == iVar3) && (iVar3 = func_0203fd5c(), param_1->unk_88 == iVar3)) {
        func_02007eb4((u8 *) param_1);
    }
    func_02030b70((u8 *) param_1);
    func_ov003_0218ef54((u8 *) param_1, iVar5);
    if (iVar5 != 0) {
        iVar3 = ((Unk2 *) data_0215ca54)->unk_98;
        iVar4 = ((Unk2 *) data_0215ca54)->unk_94;
        if (iVar3 <= 0) {
            iVar3 = -iVar3;
        }
        if (iVar4 <= 0) {
            iVar4 = -iVar4;
        }
        if (iVar4 + iVar3 > 2) {
            param_1->unk_11e = param_1->unk_11e + 1;
            goto LAB_ov003__021763bc_usa;
        }
    }
    if (param_1->unk_11e != 0) {
        param_1->unk_11e = param_1->unk_11e - 1;
    }
LAB_ov003__021763bc_usa:
    func_020348e8((u8 *) param_1);
    if (param_1->unk_8b != 1) {
        param_1->unk_488 = param_1->unk_488 + 1;
    }
    iVar3 = func_0201debc((u8 *) param_1, 0x40, 1);
    if ((iVar3 == 0) && (iVar3 = func_0202794c((u8 *) param_1, 0), iVar3 != 0)) {
        return;
    }

    if (func_02021ec0((u8 *) param_1) || func_02021e0c((u8 *) param_1)) {
        iVar5 = func_020336b4((u8 *) param_1);
        switch (iVar5) {
            case 0:
                func_020399d8((u8 *) param_1, 0x30f);
                break;
            case 1:
                func_020399d8((u8 *) param_1, 0x311);
                break;
            case 2:
                func_020399d8((u8 *) param_1, 0x312);
                break;
            case 3:
                func_020399d8((u8 *) param_1, 0x313);
        }
        if (param_1->unk_f0 == 1) {
            func_020245d4((u8 *) param_1);
        } else {
            iVar3 = func_0201dee4((u8 *) param_1, 1);
            if (iVar3) {
                func_020245d4((u8 *) param_1);
            }
        }
        func_0202f1c4((u8 *) param_1);
        return;
    }
    iVar3 = func_020258ac((u8 *) param_1);
    if (iVar3 != 0) {
        func_020399d8((u8 *) param_1, 0x35a);
        func_0202f1c4((u8 *) param_1);
        return;
    }
    if (iVar5 == 0) {
        goto L2d0;
    }
    switch (iVar5) {
        case 1:
            goto C1;
        case 2:
            goto C2;
        case 3:
            goto C3;
        default:
            return;
    }
C1:
    func_020399d8((u8 *) param_1, 0xf5);
    return;
C2:
    func_020399d8((u8 *) param_1, 0xfe);
    return;
C3:
    func_020399d8((u8 *) param_1, 0x107);
    return;
L2d0:
    iVar5 = func_020231f4((u8 *) param_1);
    if (iVar2 >= iVar5 * 8) {
        return;
    }
    iVar5 = func_020bd214();
    if ((param_1->unk_88 == iVar5) && (iVar5 = func_0203fd5c(), param_1->unk_88 == iVar5)) {
        func_ov003_021907c4((u8 *) param_1);
        return;
    }
    func_ov003_0218fa80((u8 *) param_1);
}
