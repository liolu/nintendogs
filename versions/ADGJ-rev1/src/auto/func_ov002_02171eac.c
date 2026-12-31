/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0217628c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x94];
    s32 unk_94;
    s32 unk_98;
} Unk2;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x1b];
    s8 unk_a4;
    u8 pad_a5[0x7];
    u8 unk_ac;
    u8 pad_ad[0x43];
    s16 unk_f0;
    u8 pad_f2[0x3a];
    u16 unk_12c;
    u8 pad_12e[0x37e];
    s32 unk_4ac;
} Unk1;

typedef struct {
    u8 pad_0[0xb8];
    u16 unk_b8;
} Obj;

extern void func_02038edc(u8 *p);
extern s32 func_02036fbc(u8 *p, s32 a);
extern s32 func_021060d4(void);
extern s32 func_02044630(void);
extern s32 func_02026e30(u8 *p);
extern void func_0200cd44(u8 *p);
extern void func_020355c8(u8 *p);
extern void func_ov002_02187df0(u8 *p, s32 a);
extern void func_020392c8(u8 *p);
extern s32 func_02022da8(u8 *p, s32 a, s32 b);
extern s32 func_0202c4c0(u8 *p, s32 a);
extern s32 func_02026db8(u8 *p);
extern s32 func_02026d04(u8 *p);
extern s32 func_02038094(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);
extern void func_02029204(u8 *p);
extern s32 func_02022dd0(u8 *p, s32 a);
extern void func_02033cd8(u8 *p);
extern s32 func_0202a4cc(u8 *p);
extern s32 func_020280ec(u8 *p);
extern void func_ov002_02189660(u8 *p);
extern void func_ov002_0218891c(u8 *p);

void func_ov002_02171eac(Unk1 *param_1) {
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar2;
    Obj *dp;

    dp    = (Obj *) data_02153720;
    iVar5 = 0;
    if (dp->unk_b8 == 0) {
        param_1->unk_ac = 7;
    } else {
        param_1->unk_ac = (u8) iVar5;
    }

    func_02038edc((u8 *) param_1);
    iVar2 = func_02036fbc((u8 *) param_1, 0x300);
    if ((param_1->unk_a4 != 2) && (param_1->unk_a4 != 1) && ((((s32) (*(vu16 *) 0x04000304 & 0x8000)) >> 15) == 0) &&
        (func_021060d4() == param_1->unk_88) && (func_02044630() == param_1->unk_88)) {
        iVar5 = func_02026e30((u8 *) param_1);
    }
    iVar3 = func_021060d4();
    if ((param_1->unk_88 == iVar3) && (iVar3 = func_02044630(), param_1->unk_88 == iVar3)) {
        func_0200cd44((u8 *) param_1);
    }
    func_020355c8((u8 *) param_1);
    func_ov002_02187df0((u8 *) param_1, iVar5);
    if (iVar5 != 0) {
        iVar3 = ((Unk2 *) data_02153720)->unk_98;
        iVar4 = ((Unk2 *) data_02153720)->unk_94;
        if (iVar3 <= 0) {
            iVar3 = -iVar3;
        }
        if (iVar4 <= 0) {
            iVar4 = -iVar4;
        }
        if (iVar4 + iVar3 > 2) {
            param_1->unk_12c = param_1->unk_12c + 1;
            goto LAB_ov003__021763bc;
        }
    }
    if (param_1->unk_12c != 0) {
        param_1->unk_12c = param_1->unk_12c - 1;
    }
LAB_ov003__021763bc:
    func_020392c8((u8 *) param_1);
    if (param_1->unk_a4 != 1) {
        param_1->unk_4ac = param_1->unk_4ac + 1;
    }
    iVar3 = func_02022da8((u8 *) param_1, 0x40, 1);
    if ((iVar3 == 0) && (iVar3 = func_0202c4c0((u8 *) param_1, 0), iVar3 != 0)) {
        return;
    }

    if (func_02026db8((u8 *) param_1) || func_02026d04((u8 *) param_1)) {
        iVar5 = func_02038094((u8 *) param_1);
        switch (iVar5) {
            case 0:
                func_0203e2b8((u8 *) param_1, 0x30f);
                break;
            case 1:
                func_0203e2b8((u8 *) param_1, 0x311);
                break;
            case 2:
                func_0203e2b8((u8 *) param_1, 0x312);
                break;
            case 3:
                func_0203e2b8((u8 *) param_1, 0x313);
        }
        if (param_1->unk_f0 == 1) {
            func_02029204((u8 *) param_1);
        } else {
            iVar3 = func_02022dd0((u8 *) param_1, 1);
            if (iVar3) {
                func_02029204((u8 *) param_1);
            }
        }
        func_02033cd8((u8 *) param_1);
        return;
    }
    iVar3 = func_0202a4cc((u8 *) param_1);
    if (iVar3 != 0) {
        func_0203e2b8((u8 *) param_1, 0x35a);
        func_02033cd8((u8 *) param_1);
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
    func_0203e2b8((u8 *) param_1, 0xf5);
    return;
C2:
    func_0203e2b8((u8 *) param_1, 0xfe);
    return;
C3:
    func_0203e2b8((u8 *) param_1, 0x107);
    return;
L2d0:
    iVar5 = func_020280ec((u8 *) param_1);
    if (iVar2 >= iVar5 * 8) {
        return;
    }
    iVar5 = func_021060d4();
    if ((param_1->unk_88 == iVar5) && (iVar5 = func_02044630(), param_1->unk_88 == iVar5)) {
        func_ov002_02189660((u8 *) param_1);
        return;
    }
    func_ov002_0218891c((u8 *) param_1);
}
