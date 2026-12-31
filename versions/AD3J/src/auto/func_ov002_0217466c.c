/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_ov002_021777c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021378d0[];
extern u8 data_0213796c[];

typedef struct {
    u8 pad_0[0x86];
    s16 unk_86;
    s16 unk_88;
    u8 pad_8a[0xa];
    s32 unk_94;
    s32 unk_98;
} Unk1;

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x1b];
    s8 unk_a4;
    u8 pad_a5[0x1];
    s8 unk_a6;
    s8 unk_a7;
    u8 pad_a8[0x1c];
    u8 unk_c4;
    u8 pad_c5[0x2];
    u8 unk_c7;
    u8 pad_c8[0x28];
    s16 unk_f0;
    s16 unk_f2;
    u8 pad_f4[0x34];
    u16 unk_128;
    u8 pad_12a[0x2];
    u16 unk_12c;
    u8 pad_12e[0x35a];
    s32 unk_488;
    u8 pad_48c[0x20];
    s32 unk_4ac;
} Obj;

extern u8 data_021554c8[];
extern u8 data_021554b0[];
extern u8 data_0214a674[];

extern s32 func_0206b878(void);
extern s32 func_0204dfa8(void);
extern void func_02031820(u8 *p, s32 a, s32 b);
extern void func_02042c40(u8 *p);
extern s32 func_020307a8(u8 *p);
extern void func_ov002_02186c30(u8 *p, s32 a);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern s32 func_0202c748(u8 *p, s32 a);
extern s32 func_020430dc(u8 *p);
extern void func_0206b570(s32 a, s32 b);
extern void func_02043080(u8 *p);
extern void func_02032b7c(u8 *p);
extern s32 func_0202ce3c(u8 *p, s32 a, s32 b);
extern void func_020475b8(u8 *p, s32 a);
extern void func_020327f8(u8 *p, s32 a, s32 b);
extern s32 func_0202c720(u8 *p, s32 a, s32 b);
extern s32 func_02035e38(u8 *p, s32 a);
extern s32 func_020331e4(u8 *p, s32 a, s32 b, s32 c);
extern s32 func_02030730(u8 *p);
extern s32 func_0203067c(u8 *p);
extern s32 func_020392d8(u8 *p);
extern s32 func_0203e8b8(u8 *p);
extern void func_ov002_02192e60(u8 *p, s32 a, s32 b);
extern s32 func_02041a0c(u8 *p);
extern void func_02047c30(u8 *p, s32 v);
extern s32 func_02033e44(u8 *p);
extern void func_0203d650(u8 *p);
extern s32 func_0202c704(u8 *p);
extern void func_02037070(u8 *p, s32 a);

static inline void SwapB(register u8 *p, register u32 v) {
    *(u8 *) (p) = (u8) (v);
}

void func_ov002_0217466c(u8 *param_1, s32 param_2, s32 param_3, s32 param_4, s32 param_5, s32 param_6, s32 param_7,
                         s32 param_8, s16 param_9, s16 param_10, s8 param_11, s8 param_12) {
    s32 uVar9;
    s32 iVar5;
    s32 iVar6;
    s32 iVar8;
    s32 bVar2;
    s32 bVar3;
    s32 uVar7;
    u8 *g;

    bVar3 = 0;
    uVar9 = 0x3c;
    if (((Obj *) param_1)->unk_a4 == 1) {
        goto L3c;
    }
    if (((Obj *) param_1)->unk_a4 == 2) {
        uVar9 = (s16) (uVar9 + 240);
    }
    goto L48;
L3c:
    uVar9 = (s16) (uVar9 + 60);
L48:
    if (((Obj *) param_1)->unk_a7 == 0) {
        goto L5c;
    }
    if (((Obj *) param_1)->unk_a7 != 1) {
        goto L68;
    }
L5c:
    uVar9 = (s16) (uVar9 + 120);
L68:
    ((Obj *) param_1)->unk_488 = 0;
    if (((s32) (*(u16 *) 0x04000304 & 0x8000)) >> 15) {
        goto L2d4;
    }
    iVar5 = func_0206b878();
    if (((Obj *) param_1)->unk_88 != iVar5) {
        goto L2d4;
    }
    iVar5 = func_0204dfa8();
    if (((Obj *) param_1)->unk_88 != iVar5) {
        goto L2d4;
    }
    if ((*(u16 *) (*(u8 **) data_021554c8 + 0x84) & 1) != 0) {
        func_02031820(param_1, 1, 5);
    } else {
        func_02031820(param_1, 1, -50);
    }
    if (param_5 != 0) {
        func_02042c40(param_1);
    }
    iVar5 = func_020307a8(param_1);
    func_ov002_02186c30(param_1, iVar5);
    if (iVar5 == 0) {
        goto LDEC;
    }
    g     = *(u8 **) data_021554c8;
    iVar8 = ((Unk1 *) g)->unk_98;
    iVar6 = ((Unk1 *) g)->unk_94;
    if (iVar8 <= 0) {
        iVar8 = -iVar8;
    }
    if (iVar6 <= 0) {
        iVar6 = -iVar6;
    }
    if (iVar6 + iVar8 > 2) {
        ((Obj *) param_1)->unk_12c = ((Obj *) param_1)->unk_12c + 1;
        goto L160;
    }
LDEC:
    if (((Obj *) param_1)->unk_12c != 0) {
        ((Obj *) param_1)->unk_12c = ((Obj *) param_1)->unk_12c - 1;
    }
L160:
    if (param_7 == 0) {
        goto L1e8;
    }
    ((Obj *) param_1)->unk_488 = iVar5;
    if (((Obj *) param_1)->unk_12c > 20 && (s32) ((Obj *) param_1)->unk_12c > (s32) (uVar9 - 20)) {
        func_02047bf8(param_1, 1, param_9);
        SwapB(param_1 + 0xb0, (u32) (s32) param_11);
    } else {
        func_02047bf8(param_1, 1, param_10);
        SwapB(param_1 + 0xb0, (u32) (s32) param_12);
    }
    if (((Obj *) param_1)->unk_488 != 0) {
        SwapB(param_1 + 0xa2, 1);
    } else {
        SwapB(param_1 + 0xa2, 0);
    }
L1e8:
    bVar2 = func_0202c748(param_1, 0x25);
    if (bVar2) {
        iVar5 = func_020430dc(param_1);
        if (iVar5 != 0) {
            func_0206b570(8, ((Obj *) param_1)->unk_88);
            func_02043080(param_1);
        }
    } else if (param_4 != 0) {
        if (((Obj *) param_1)->unk_128 > 100) {
            func_02037070(param_1, 0);
        } else {
            g = *(u8 **) data_021554c8;
            if (((Unk1 *) g)->unk_86 <= -70) {
                goto LB8;
            }
            if (((Unk1 *) g)->unk_86 >= 70) {
                goto LB8;
            }
            if (((Unk1 *) g)->unk_88 <= 75) {
                goto LB8;
            }
            iVar5 = func_020430dc(param_1);
            if (iVar5 != 0) {
                func_0206b570(12, ((Obj *) param_1)->unk_88);
                func_02043080(param_1);
            }
            bVar3 = (*(u16 *) (*(u8 **) data_021554c8 + 0x84) & 1) != 0;
            goto L2d4;
        LB8:
            if (((Unk1 *) g)->unk_88 < -10) {
                func_02037070(param_1, 0);
            }
        }
    }
L2d4:
    if (((Obj *) param_1)->unk_a4 != 1) {
        bVar2 = func_0202c704(param_1);
        if (!bVar2) {
            ((Obj *) param_1)->unk_4ac = ((Obj *) param_1)->unk_4ac + 1;
        }
    }
    if (((Obj *) param_1)->unk_f0 == 1) {
        func_02032b7c(param_1);
    }
    bVar2 = func_0202c748(param_1, 1);
    if (bVar2) {
        if (*(u16 *) *(u8 **) data_021554b0 != 0x11) {
            iVar5 = func_0202ce3c(param_1, (u16) (((Obj *) param_1)->unk_f0 - 12), ((Obj *) param_1)->unk_c4);
            func_020475b8(param_1, iVar5);
            func_020327f8(param_1, 14, (u8) (param_2 + 1));
        } else {
            func_02032b7c(param_1);
        }
    }
    if (param_6 != 0) {
        iVar5 = func_0202c720(param_1, ((Obj *) param_1)->unk_f2, ((Obj *) param_1)->unk_c7);
        if (iVar5 == 0) {
            uVar7 = func_02035e38(param_1, param_2);
            if (uVar7 != 0) {
                return;
            }
        }
    }
    iVar5 = func_020331e4(param_1, param_2, param_3, 0);
    if (iVar5 != 0) {
        return;
    }
    iVar5 = func_0202c720(param_1, ((Obj *) param_1)->unk_f2, ((Obj *) param_1)->unk_c7);
    if (iVar5 == 0) {
        bVar2 = func_02030730(param_1);
        if (!bVar2) {
            bVar2 = func_0203067c(param_1);
            if (!bVar2) {
                goto L4fc;
            }
        }
        if (func_02030730(param_1) != 0) {
            iVar5 = func_0203e8b8(param_1);
            if (iVar5 != 0) {
                func_ov002_02192e60(param_1, iVar5, *(s32 *) (data_021378d0 + param_2 * 4));
                return;
            }
            func_020392d8(param_1);
            return;
        }
        iVar5 = func_02041a0c(param_1);
        switch (iVar5) {
            case 0:
                func_02047c30(param_1, 0x30f);
                break;
            case 1:
                func_02047c30(param_1, 0x311);
                break;
            case 2:
                func_02047c30(param_1, 0x312);
                break;
            case 3:
                func_02047c30(param_1, 0x313);
                break;
        }
        if (((Obj *) param_1)->unk_f0 == 1) {
            func_02032b7c(param_1);
            return;
        }
        bVar3 = func_0202c748(param_1, 1);
        if (bVar3) {
            func_02032b7c(param_1);
        }
        return;
    }
L4fc:
    iVar8 = func_02033e44(param_1);
    if (iVar8 != 0) {
        if (param_8 != 0) {
            func_02047c30(param_1, 0x35a);
            func_0203d650(param_1);
        }
        return;
    }
    if (((Obj *) param_1)->unk_12c > uVar9) {
        switch (((Obj *) param_1)->unk_488) {
            case 1:
                func_02047c30(param_1, (s16) (param_2 + 0xf5));
                return;
            case 2:
                func_02047c30(param_1, (s16) (param_2 + 0xfe));
                return;
            case 3:
                func_02047c30(param_1, (s16) (param_2 + 0x107));
                return;
        }
        return;
    }
    if (bVar3 != 0) {
        uVar7                             = *(s32 *) (*(u8 **) data_0214a674) * 0x10dcd + 1;
        *(s32 *) (*(u8 **) data_0214a674) = uVar7;
        if ((s32) data_0213796c[((Obj *) param_1)->unk_a6] > (s32) (u16) ((((u32) (u16) uVar7) * 20u) >> 16)) {
            switch (((Obj *) param_1)->unk_a4) {
                case 0:
                case 2:
                case 3:
                    func_02047c30(param_1, 0x38f);
                    return;
                case 1:
                    func_02047c30(param_1, 0x391);
                    return;
                case 4:
                case 5:
                default:
                    goto Lfin;
            }
        }
    }
    if (param_8 == 0) {
        return;
    }
    if (*(u16 *) *(u8 **) data_021554b0 == 1 || *(u16 *) *(u8 **) data_021554b0 == 4) {
        func_02047c30(param_1, 0x3ab);
        return;
    }
    switch (func_02041a0c(param_1)) {
        case 0:
            func_02047c30(param_1, 0x3ab);
            return;
        case 1:
            func_02047c30(param_1, 0x3ad);
            return;
        case 2:
            func_02047c30(param_1, 0x3ae);
            return;
        case 3:
            func_02047c30(param_1, 0x3af);
            return;
        default:
            return;
    }
Lfin:;
}
