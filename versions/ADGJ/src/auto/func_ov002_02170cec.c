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

extern void func_02042854(u8 *p);
extern s32 func_02040934(u8 *p, s32 a);
extern s32 func_0206b878(void);
extern s32 func_0204dfa8(void);
extern s32 func_020307a8(u8 *p);
extern void func_020166bc(u8 *p);
extern void func_0203ef40(u8 *p);
extern void func_ov002_02186c30(u8 *p, s32 a);
extern void func_02042c40(u8 *p);
extern s32 func_0202c720(u8 *p, s32 a, s32 b);
extern s32 func_02035e38(u8 *p, s32 a);
extern s32 func_02030730(u8 *p);
extern s32 func_0203067c(u8 *p);
extern s32 func_02041a0c(u8 *p);
extern void func_02047c30(u8 *p, s32 a);
extern void func_02032b7c(u8 *p);
extern s32 func_0202c748(u8 *p, s32 a);
extern void func_0203d650(u8 *p);
extern s32 func_02033e44(u8 *p);
extern s32 func_02031a64(u8 *p);
extern void func_ov002_021884a0(u8 *p);
extern void func_ov002_0218775c(u8 *p);

void func_ov002_02170cec(Unk1 *param_1) {
    s32 iVar3;
    s32 iVar4;
    s32 iVar5;
    s32 iVar2;
    Obj *dp;

    dp    = (Obj *) data_021554c8;
    iVar5 = 0;
    if (dp->unk_b8 == 0) {
        param_1->unk_ac = 7;
    } else {
        param_1->unk_ac = (u8) iVar5;
    }

    func_02042854((u8 *) param_1);
    iVar2 = func_02040934((u8 *) param_1, 0x300);
    if ((param_1->unk_a4 != 2) && (param_1->unk_a4 != 1) && ((((s32) (*(vu16 *) 0x04000304 & 0x8000)) >> 15) == 0) &&
        (func_0206b878() == param_1->unk_88) && (func_0204dfa8() == param_1->unk_88)) {
        iVar5 = func_020307a8((u8 *) param_1);
    }
    iVar3 = func_0206b878();
    if ((param_1->unk_88 == iVar3) && (iVar3 = func_0204dfa8(), param_1->unk_88 == iVar3)) {
        func_020166bc((u8 *) param_1);
    }
    func_0203ef40((u8 *) param_1);
    func_ov002_02186c30((u8 *) param_1, iVar5);
    if (iVar5 != 0) {
        iVar3 = ((Unk2 *) data_021554c8)->unk_98;
        iVar4 = ((Unk2 *) data_021554c8)->unk_94;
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
    func_02042c40((u8 *) param_1);
    if (param_1->unk_a4 != 1) {
        param_1->unk_4ac = param_1->unk_4ac + 1;
    }
    iVar3 = func_0202c720((u8 *) param_1, 0x40, 1);
    if ((iVar3 == 0) && (iVar3 = func_02035e38((u8 *) param_1, 0), iVar3 != 0)) {
        return;
    }

    if (func_02030730((u8 *) param_1) || func_0203067c((u8 *) param_1)) {
        iVar5 = func_02041a0c((u8 *) param_1);
        switch (iVar5) {
            case 0:
                func_02047c30((u8 *) param_1, 0x30f);
                break;
            case 1:
                func_02047c30((u8 *) param_1, 0x311);
                break;
            case 2:
                func_02047c30((u8 *) param_1, 0x312);
                break;
            case 3:
                func_02047c30((u8 *) param_1, 0x313);
        }
        if (param_1->unk_f0 == 1) {
            func_02032b7c((u8 *) param_1);
        } else {
            iVar3 = func_0202c748((u8 *) param_1, 1);
            if (iVar3) {
                func_02032b7c((u8 *) param_1);
            }
        }
        func_0203d650((u8 *) param_1);
        return;
    }
    iVar3 = func_02033e44((u8 *) param_1);
    if (iVar3 != 0) {
        func_02047c30((u8 *) param_1, 0x35a);
        func_0203d650((u8 *) param_1);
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
    func_02047c30((u8 *) param_1, 0xf5);
    return;
C2:
    func_02047c30((u8 *) param_1, 0xfe);
    return;
C3:
    func_02047c30((u8 *) param_1, 0x107);
    return;
L2d0:
    iVar5 = func_02031a64((u8 *) param_1);
    if (iVar2 >= iVar5 * 8) {
        return;
    }
    iVar5 = func_0206b878();
    if ((param_1->unk_88 == iVar5) && (iVar5 = func_0204dfa8(), param_1->unk_88 == iVar5)) {
        func_ov002_021884a0((u8 *) param_1);
        return;
    }
    func_ov002_0218775c((u8 *) param_1);
}
