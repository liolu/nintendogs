/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_propagation off" */
/* func_ov003_02179bb8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02139d90[];
extern u8 data_02139e2c[];

typedef struct {
    u8 unk_00[0x86];
    s16 unk_86;
    s16 unk_88;
    u8 unk_8a[0xa];
    s32 unk_94;
    s32 unk_98;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
    u8 unk_8c;
    s8 unk_8d;
    s8 unk_8e;
    u8 unk_8f[0x16];
    u8 unk_a5;
    u8 unk_a6;
    u8 unk_a7[0x49];
    s16 unk_f0;
    s16 unk_f2;
    u8 unk_f4[0x26];
    u16 unk_11a;
    u8 unk_11c[0x2];
    u16 unk_11e;
    u8 unk_120[0x344];
    s32 unk_464;
    u8 unk_468[0x20];
    s32 unk_488;
} Obj;

extern u8 data_02159eb4[];
extern u8 data_02159e9c[];
extern u8 data_0214daa4[];

extern s32 func_020a5d54(void);
extern s32 func_0204496c(void);
extern void func_02027ed0(u8 *p, s32 a, s32 b);
extern void func_020394f8(u8 *p);
extern s32 func_02026e58(u8 *p);
extern void func_ov003_0218a110(u8 *p, s32 a);
extern void func_0203e5ac(u8 *p, s32 a, s32 b);
extern s32 func_02022e04(u8 *p, s32 a);
extern s32 func_020399a4(u8 *p);
extern void func_020a5a1c(s32 a, s32 b);
extern void func_02039948(u8 *p);
extern void func_02029248(u8 *p);
extern s32 func_020234f8(u8 *p, s32 a, s32 b);
extern void func_0203df68(u8 *p, s32 a);
extern void func_02028ec4(u8 *p, s32 a, s32 b);
extern s32 func_02022ddc(u8 *p, s32 a, s32 b);
extern s32 func_0202c55c(u8 *p, s32 a);
extern s32 func_020298c0(u8 *p, s32 a, s32 b, s32 c);
extern s32 func_02026de0(u8 *p);
extern s32 func_02026d2c(u8 *p);
extern s32 func_0202fa5c(u8 *p);
extern s32 func_020350fc(u8 *p);
extern void func_ov003_021964e0(u8 *p, s32 a, s32 b);
extern s32 func_020382c4(u8 *p);
extern void func_0203e5e8(u8 *p, s32 v);
extern s32 func_0202a520(u8 *p);
extern void func_02033dd4(u8 *p);
extern s32 func_02022dc0(u8 *p);
extern void func_0202d804(u8 *p, s32 a);

static inline void SwapB(register u8 *p, register u32 v) {
    *(u8 *) (p) = (u8) (v);
}

void func_ov003_02177c78(u8 *param_1, s32 param_2, s32 param_3, s32 param_4, s32 param_5, s32 param_6, s32 param_7,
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
    if (((Obj *) param_1)->unk_8b == 1) {
        goto L3c;
    }
    if (((Obj *) param_1)->unk_8b == 2) {
        uVar9 = (s16) (uVar9 + 240);
    }
    goto L48;
L3c:
    uVar9 = (s16) (uVar9 + 60);
L48:
    if (((Obj *) param_1)->unk_8e == 0) {
        goto L5c;
    }
    if (((Obj *) param_1)->unk_8e != 1) {
        goto L68;
    }
L5c:
    uVar9 = (s16) (uVar9 + 120);
L68:
    ((Obj *) param_1)->unk_464 = 0;
    if (((s32) (*(u16 *) 0x04000304 & 0x8000)) >> 15) {
        goto L2d4;
    }
    iVar5 = func_020a5d54();
    if (((Obj *) param_1)->unk_88 != iVar5) {
        goto L2d4;
    }
    iVar5 = func_0204496c();
    if (((Obj *) param_1)->unk_88 != iVar5) {
        goto L2d4;
    }
    if ((*(u16 *) (*(u8 **) data_02159eb4 + 0x84) & 1) != 0) {
        func_02027ed0(param_1, 1, 5);
    } else {
        func_02027ed0(param_1, 1, -50);
    }
    if (param_5 != 0) {
        func_020394f8(param_1);
    }
    iVar5 = func_02026e58(param_1);
    func_ov003_0218a110(param_1, iVar5);
    if (iVar5 == 0) {
        goto LDEC;
    }
    g     = *(u8 **) data_02159eb4;
    iVar8 = ((Unk1 *) g)->unk_98;
    iVar6 = ((Unk1 *) g)->unk_94;
    if (iVar8 <= 0) {
        iVar8 = -iVar8;
    }
    if (iVar6 <= 0) {
        iVar6 = -iVar6;
    }
    if (iVar6 + iVar8 > 2) {
        ((Obj *) param_1)->unk_11e = ((Obj *) param_1)->unk_11e + 1;
        goto L160;
    }
LDEC:
    if (((Obj *) param_1)->unk_11e != 0) {
        ((Obj *) param_1)->unk_11e = ((Obj *) param_1)->unk_11e - 1;
    }
L160:
    if (param_7 == 0) {
        goto L1e8;
    }
    ((Obj *) param_1)->unk_464 = iVar5;
    if (((Obj *) param_1)->unk_11e > 20 && (s32) ((Obj *) param_1)->unk_11e > (s32) (uVar9 - 20)) {
        func_0203e5ac(param_1, 1, param_9);
        SwapB(param_1 + 0x97, (u32) (s32) param_11);
    } else {
        func_0203e5ac(param_1, 1, param_10);
        SwapB(param_1 + 0x97, (u32) (s32) param_12);
    }
    if (((Obj *) param_1)->unk_464 != 0) {
        SwapB(param_1 + 0xb9, 1);
    } else {
        SwapB(param_1 + 0xb9, 0);
    }
L1e8:
    bVar2 = func_02022e04(param_1, 0x25);
    if (bVar2) {
        iVar5 = func_020399a4(param_1);
        if (iVar5 != 0) {
            func_020a5a1c(8, ((Obj *) param_1)->unk_88);
            func_02039948(param_1);
        }
    } else if (param_4 != 0) {
        if (((Obj *) param_1)->unk_11a > 100) {
            func_0202d804(param_1, 0);
        } else {
            g = *(u8 **) data_02159eb4;
            if (((Unk1 *) g)->unk_86 <= -70) {
                goto LB8;
            }
            if (((Unk1 *) g)->unk_86 >= 70) {
                goto LB8;
            }
            if (((Unk1 *) g)->unk_88 <= 75) {
                goto LB8;
            }
            iVar5 = func_020399a4(param_1);
            if (iVar5 != 0) {
                func_020a5a1c(14, ((Obj *) param_1)->unk_88);
                func_02039948(param_1);
            }
            bVar3 = (*(u16 *) (*(u8 **) data_02159eb4 + 0x84) & 1) != 0;
            goto L2d4;
        LB8:
            if (((Unk1 *) g)->unk_88 < -10) {
                func_0202d804(param_1, 0);
            }
        }
    }
L2d4:
    if (((Obj *) param_1)->unk_8b != 1) {
        bVar2 = func_02022dc0(param_1);
        if (!bVar2) {
            ((Obj *) param_1)->unk_488 = ((Obj *) param_1)->unk_488 + 1;
        }
    }
    if (((Obj *) param_1)->unk_f0 == 1) {
        func_02029248(param_1);
    }
    bVar2 = func_02022e04(param_1, 1);
    if (bVar2) {
        if (*(u16 *) *(u8 **) data_02159e9c != 0x11) {
            iVar5 = func_020234f8(param_1, (u16) (((Obj *) param_1)->unk_f0 - 12), ((Obj *) param_1)->unk_a5);
            func_0203df68(param_1, iVar5);
            func_02028ec4(param_1, 14, (u8) (param_2 + 1));
        } else {
            func_02029248(param_1);
        }
    }
    if (param_6 != 0) {
        iVar5 = func_02022ddc(param_1, ((Obj *) param_1)->unk_f2, ((Obj *) param_1)->unk_a6);
        if (iVar5 == 0) {
            uVar7 = func_0202c55c(param_1, param_2);
            if (uVar7 != 0) {
                return;
            }
        }
    }
    iVar5 = func_020298c0(param_1, param_2, param_3, 0);
    if (iVar5 != 0) {
        return;
    }
    iVar5 = func_02022ddc(param_1, ((Obj *) param_1)->unk_f2, ((Obj *) param_1)->unk_a6);
    if (iVar5 == 0) {
        bVar2 = func_02026de0(param_1);
        if (!bVar2) {
            bVar2 = func_02026d2c(param_1);
            if (!bVar2) {
                goto L4fc;
            }
        }
        if (func_02026de0(param_1) != 0) {
            iVar5 = func_020350fc(param_1);
            if (iVar5 != 0) {
                func_ov003_021964e0(param_1, iVar5, *(s32 *) (data_02139d90 + param_2 * 4));
                return;
            }
            func_0202fa5c(param_1);
            return;
        }
        iVar5 = func_020382c4(param_1);
        switch (iVar5) {
            case 0:
                func_0203e5e8(param_1, 0x30f);
                break;
            case 1:
                func_0203e5e8(param_1, 0x311);
                break;
            case 2:
                func_0203e5e8(param_1, 0x312);
                break;
            case 3:
                func_0203e5e8(param_1, 0x313);
                break;
        }
        if (((Obj *) param_1)->unk_f0 == 1) {
            func_02029248(param_1);
            return;
        }
        bVar3 = func_02022e04(param_1, 1);
        if (bVar3) {
            func_02029248(param_1);
        }
        return;
    }
L4fc:
    iVar8 = func_0202a520(param_1);
    if (iVar8 != 0) {
        if (param_8 != 0) {
            func_0203e5e8(param_1, 0x35a);
            func_02033dd4(param_1);
        }
        return;
    }
    if (((Obj *) param_1)->unk_11e > uVar9) {
        switch (((Obj *) param_1)->unk_464) {
            case 1:
                func_0203e5e8(param_1, (s16) (param_2 + 0xf5));
                return;
            case 2:
                func_0203e5e8(param_1, (s16) (param_2 + 0xfe));
                return;
            case 3:
                func_0203e5e8(param_1, (s16) (param_2 + 0x107));
                return;
        }
        return;
    }
    if (bVar3 != 0) {
        uVar7                             = *(s32 *) (*(u8 **) data_0214daa4) * 0x10dcd + 1;
        *(s32 *) (*(u8 **) data_0214daa4) = uVar7;
        if ((s32) data_02139e2c[((Obj *) param_1)->unk_8d] > (s32) (u16) ((((u32) (u16) uVar7) * 20u) >> 16)) {
            switch (((Obj *) param_1)->unk_8b) {
                case 0:
                case 2:
                case 3:
                    func_0203e5e8(param_1, 0x38f);
                    return;
                case 1:
                    func_0203e5e8(param_1, 0x391);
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
    if (*(u16 *) *(u8 **) data_02159e9c == 1 || *(u16 *) *(u8 **) data_02159e9c == 4) {
        func_0203e5e8(param_1, 0x3ab);
        return;
    }
    switch (func_020382c4(param_1)) {
        case 0:
            func_0203e5e8(param_1, 0x3ab);
            return;
        case 1:
            func_0203e5e8(param_1, 0x3ad);
            return;
        case 2:
            func_0203e5e8(param_1, 0x3ae);
            return;
        case 3:
            func_0203e5e8(param_1, 0x3af);
            return;
        default:
            return;
    }
Lfin:;
}
