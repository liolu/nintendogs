/* compiler: 1.2/base */
/* func_020c4db0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Obj;

extern u8 func_020af548[];
extern u8 func_020af590[];
extern u8 func_020b9fe8[];
extern u8 func_020b9298[];
extern u8 func_020bc398[];
extern u8 func_020ba98c[];
extern u8 func_020b5cf4[];

extern void func_02108fb4(void);
extern void func_02108f78(void);
extern void func_0210a024(void);
extern void func_02108ccc(u32 a);
extern void func_02108f40(void);
extern void func_02108f0c(void);
extern void func_02108ff0(void);
extern void func_02108934(u32 a);
extern void func_02030350(void);
extern void func_02098ce8(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_021099dc(u32 a, u32 b, u32 c);
extern void func_02108e1c(void);
extern s32 func_020948a0(void);
extern s32 func_02094800(void);
extern void func_020abe9c(u8 *p);
extern s32 func_020bd48c(void);
extern void func_020d0a60(u32 a, u32 b);
extern void func_0203dadc(void);
extern void func_02108d1c(void);
extern void func_ov006_02167890(u32 a);
extern void func_ov004_0215f71c(void);
extern void func_ov004_021715ec(void);
extern void func_02098c94(void);
extern void func_ov004_0215ef6c(void);
extern void func_ov004_0215efd4(void);
extern void func_ov004_021714e0(void);
extern void func_ov004_0215f74c(void);
extern s32 func_020948f8(void);
extern s32 func_ov004_0215ef28(void);
extern u32 func_ov000_0215ef00(void);
extern s32 func_02094744(void);
extern s32 func_02086bb0(void);
extern s32 func_02086b78(void);
extern void func_02086e98(void);
extern void func_02086ec4(u32 a);
extern void func_02109010(void);
extern void func_02109000(void);

void func_020aeaac(u8 *p) {
    s32 sVar2;
    s32 sv;
    s32 sv10;
    Obj *q;
    s32 iVar6;
    u32 uVar5;
    s32 bVar4;

    sVar2                   = (*(s16 *) (p + (0x26)));
    (*(s16 *) (p + (0x26))) = (*(s16 *) (p + (0x28)));
    (*(s16 *) (p + (0x28))) = 0;
    (*(u16 *) (p + (0x2a))) = 0;
    (*(u16 *) (p + (0x2e))) = 0;
    (*(u16 *) (p + (0x30))) = 0;

    switch ((*(s16 *) (p + (0x26)))) {
        case 2:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_02108fb4();
            break;
        case 4:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_02108f78();
            func_0210a024();
            break;
        case 9:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_02098ce8(0, 0x4c4, 0, 0, 0);
            break;
        case 10:
            sv10 = *(u16 *) data_0215ca3c;
            if (sv10 > 11) {
                goto C10gt;
            }
            if (sv10 < 10) {
                goto C10lt;
            }
            if (sv10 == 10) {
                goto C10;
            }
            if (sv10 != 11) {
                goto Lsw_end;
            }
            goto C11;
        C10lt:
            if (sv10 != 3) {
                goto Lsw_end;
            }
            goto C3;
        C10gt:
            if (sv10 != 18) {
                goto Lsw_end;
            }
            goto C18;
        C10:
            if ((*(u32 *) (p + (0x134))) != (u32) -3) {
                func_02098ce8(2, 0xd50, 0, 0, 0);
            } else {
                if ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 == 1) {
                    func_02098ce8(2, 0xd50, 1, (u32) func_020af548, 0);
                } else {
                    func_02098ce8(2, 0xd50, 1, (u32) func_020af548, 1);
                }
            }
            break;
        C3:
            if ((*(u32 *) (p + (0x134))) != (u32) -3) {
                func_02098ce8(6, 0x1edd, 0, 0, 1);
            } else {
                if ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 == 1) {
                    func_02098ce8(6, 0x1ede, 0, (u32) func_020af548, 0);
                } else {
                    func_02098ce8(6, 0x1ede, 0, (u32) func_020af548, 1);
                }
            }
            break;
        C11:
            if ((*(u32 *) (p + (0x130))) != (u32) -3) {
                func_02098ce8(2, 0xd16, 0, 0, 0);
            } else {
                func_02098ce8(2, 0xd17, 0, (u32) func_020af590, 0);
            }
            break;
        C18:
            func_02098ce8(2, 0xc8b, 0, 0, 0);
            break;
        case 16:
            sv = *(u16 *) data_0215ca3c;
            if (sv == 9) {
                goto C16a;
            }
            if (sv != 11) {
                goto C16c;
            }
            goto C16b;
        C16a:
            if ((*(s16 *) (p + (0x7c))) == -1) {
                (*(s16 *) (p + (0x7c))) = 0x70;
                if ((*(s16 *) (p + (0x7c))) != -1) {
                    if ((*(s16 *) (p + (0x76))) == 0) {
                        (*(s16 *) (p + (0x76))) = 1;
                    } else {
                        func_020abe9c(p);
                    }
                }
            }
            goto C16d;
        C16b:
            func_02098ce8(2, 0xcf9, 0, (u32) func_020b9fe8, 0);
            iVar6 = func_020bd48c();
            func_020d0a60(iVar6 + 0x88, 2);
            (*(s16 *) (p + (0x7c))) = 0x71;
            if ((*(s16 *) (p + (0x7c))) != -1) {
                if ((*(s16 *) (p + (0x76))) == 0) {
                    (*(s16 *) (p + (0x76))) = 1;
                } else {
                    func_020abe9c(p);
                }
            }
            goto C16d;
        C16c:
            func_02098ce8(2, 0xce4, 0, (u32) func_020b9fe8, 0);
            func_0203dadc();
            iVar6 = func_020bd48c();
            func_020d0a60(iVar6 + 0x88, 2);
            (*(s16 *) (p + (0x7c))) = 0x70;
            if ((*(s16 *) (p + (0x7c))) != -1) {
                if ((*(s16 *) (p + (0x76))) == 0) {
                    (*(s16 *) (p + (0x76))) = 1;
                } else {
                    func_020abe9c(p);
                }
            }
        C16d:
            (*(u16 *) (p + (0x102))) = 0;
            break;
        case 17:
            func_02098ce8(2, 0xcfb, 0, (u32) func_020b9298, 0);
            break;
        case 18:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            q  = (Obj *) (p + 256);
            sv = q->unk_18;
            if (sv > 0) {
                goto C18sw;
            }
            if (sv != 0) {
                goto Lsw_end;
            }
            goto C18zero;
        C18sw:
            switch (sv) {
                case 19:
                case 20:
                case 21:
                case 22:
                case 23:
                    goto Lsw_end;
                case 24:
                    goto C24;
                case 25:
                    goto C25;
                case 26:
                case 27:
                case 28:
                    goto Lsw_end;
                default:
                    goto Lsw_end;
            }
        C18zero:
            iVar6 = func_02094744();
            if (iVar6 < 1) {
                goto C18neg;
            }
            func_02098ce8(2, 0xc26, 1, (u32) func_020bc398, 0);
            break;
        C18neg:
            func_02098ce8(2, 0xc26, 0, (u32) func_020bc398, 0);
            break;
        C24:
            func_02098ce8(2, 0xc54, 0, (u32) func_020bc398, 0);
            break;
        C25:
            func_02108d1c();
            break;
        case 20:
            q = (Obj *) (p + 256);
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 & ~0x8000);
            sv = q->unk_18;
            if (sv == 17) {
                goto C20a;
            }
            if (sv == 22) {
                goto C20b;
            }
            if (sv != 26) {
                goto Lsw_end;
            }
            goto C20c;
        C20a:
            func_02098ce8(2, 0xc4e, 1, (u32) func_020bc398, 0);
            break;
        C20b:
            func_02098ce8(2, 0xc52, 0, (u32) func_020bc398, 0);
            break;
        C20c:
            func_02098ce8(2, 0xc58, 0, (u32) func_020bc398, 0);
            break;
        case 19:
            func_021099dc(8, 0, 0);
            break;
        case 7:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_02108f40();
            func_0210a024();
            break;
        case 8:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_02108f0c();
            func_0210a024();
            break;
        case 5:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_02108ff0();
            sv = *(u16 *) data_0215ca3c;
            if (sv == 10 || sv == 11 || sv == 18) {
                func_02108934(2);
            } else {
                func_02108934(0);
            }
            func_0210a024();
            break;
        case 6:
            if (sVar2 == 2) {
                func_02030350();
            }
            switch ((*(s16 *) (p + (0x7c)))) {
                case 79:
                case 80:
                case 81:
                case 82:
                case 83:
                case 84:
                case 85:
                case 86:
                case 87:
                case 88:
                case 89:
                case 90:
                case 91:
                case 92:
                case 93:
                case 94:
                case 95:
                case 96:
                case 97:
                case 98:
                case 99:
                case 100:
                    bVar4 = 0;
                    break;
                default:
                    bVar4 = 1;
                    break;
            }
            if (bVar4) {
                (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 & ~0x8000);
                func_0210a024();
                func_02109010();
            } else {
                (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
                func_0210a024();
                func_02109000();
            }
            ((Unk1 *) data_0215ca78)->unk_24 = 0;
            break;
        case 3:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_02108ccc(2);
            break;
        case 11:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            break;
        case 12:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            break;
        case 13:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_02108e1c();
            break;
        case 14:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            iVar6 = func_020948a0();
            func_021099dc(11, 1, iVar6);
            break;
        case 15:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            iVar6 = func_02094800();
            func_021099dc(27, 1, iVar6);
            break;
        case 21:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_021099dc(11, 0, 0);
            break;
        case 25:
            func_02098ce8(2, 0xc20, 0, (u32) func_020ba98c, 0);
            break;
        case 40:
            func_ov004_0215f71c();
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_02098ce8(7, 0x1f41, 0, 0, 1);
            func_ov004_0215ef6c();
            func_ov004_021715ec();
            break;
        case 41:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 & ~0x8000);
            func_02098c94();
            func_02098ce8(7, 0x1f42, 0, 0, 1);
            func_ov004_0215efd4();
            func_ov004_021714e0();
            break;
        case 42:
            func_ov004_0215f74c();
            break;
        case 43:
            iVar6 = func_020948f8();
            if (iVar6 > 0x77) {
                goto C43a;
            }
            func_02098ce8(7, 0x1f5e, 0, (u32) func_020b5cf4, 0);
            break;
        C43a:
            if (iVar6 > 0x12b) {
                goto C43b;
            }
            func_02098ce8(7, 0x1f5f, 0, (u32) func_020b5cf4, 0);
            break;
        C43b:
            if (iVar6 > 0x1f3) {
                goto C43c;
            }
            func_02098ce8(7, 0x1f60, 0, (u32) func_020b5cf4, 0);
            break;
        C43c:
            iVar6 = func_ov004_0215ef28();
            if (iVar6 == 0) {
                goto C43z;
            }
            uVar5 = func_ov000_0215ef00();
            if (uVar5 < 6) {
                goto C43l6;
            }
            func_02098ce8(7, 0x1f57, 0, (u32) func_020b5cf4, 0);
            break;
        C43l6:
            if (uVar5 < 5) {
                goto C43l5;
            }
            func_02098ce8(7, 0x1f56, 0, (u32) func_020b5cf4, 0);
            break;
        C43l5:
            if (uVar5 < 1) {
                goto C43l1;
            }
            func_02098ce8(7, 0x1f55, 0, (u32) func_020b5cf4, 0);
            break;
        C43l1:
            func_02098ce8(7, 0x1f58, 0, (u32) func_020b5cf4, 0);
            break;
        C43z:
            func_02098ce8(7, 0x1f59, 0, (u32) func_020b5cf4, 0);
            break;
        case 28:
            func_ov006_02167890(1);
            break;
        case 35:
            func_02108d1c();
            break;
        case 36:
            func_02108ff0();
            func_02108934(1);
            break;
        case 0:
        case 1:
            break;
    }
Lsw_end:
    iVar6 = func_02086bb0();
    if (iVar6 != 0) {
        func_02086e98();
    } else {
        if (func_02086b78()) {
            func_02086ec4(20);
        }
    }
    (*(s16 *) (p + (0x2c))) = 0;
}
