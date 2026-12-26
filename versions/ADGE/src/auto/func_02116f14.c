/* compiler: 1.2/base */
/* func_020ad8f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
} Unk1;

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Obj;

extern u8 *data_0215a04c;
extern u8 *data_021555f8;
extern u8 func_021179b0[];
extern u8 func_021179f8[];
extern u8 func_0212237c[];
extern u8 func_0212162c[];
extern u8 func_0212472c[];
extern u8 func_02122d20[];
extern u8 func_0211e088[];

extern void func_020e1864(void);
extern void func_020e1828(void);
extern void func_020e28d4(void);
extern void func_020e157c(u32 a);
extern void func_020e17f0(void);
extern void func_020e17bc(void);
extern void func_020e18a0(void);
extern void func_020e11e4(u32 a);
extern void func_02034f60(void);
extern void func_020d2c64(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020e228c(u32 a, u32 b, u32 c);
extern void func_020e16cc(void);
extern s32 func_020ce86c(void);
extern s32 func_020ce7cc(void);
extern void func_02114304(u8 *p);
extern s32 func_020a5fcc(void);
extern void func_020b95a0(u32 a, u32 b);
extern void func_020426ec(void);
extern void func_020e15cc(void);
extern void func_ov006_02162a30(u32 a);
extern void func_ov004_0215a8bc(void);
extern void func_ov004_0216c78c(void);
extern void func_020d2c10(void);
extern void func_ov004_0215a10c(void);
extern void func_ov004_0215a174(void);
extern void func_ov004_0216c680(void);
extern void func_ov004_0215a8ec(void);
extern s32 func_020ce8c4(void);
extern s32 func_ov004_0215a0c8(void);
extern u32 func_ov000_0215a0a0(void);
extern s32 func_020ce710(void);
extern s32 func_02003a6c(void);
extern s32 func_02003a34(void);
extern void func_02003d54(void);
extern void func_02003d80(u32 a);
extern void func_020e18c0(void);
extern void func_020e18b0(void);

void func_02116f14(u8 *p) {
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
            func_020e1864();
            break;
        case 4:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_020e1828();
            func_020e28d4();
            break;
        case 9:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_020d2c64(0, 0x4c4, 0, 0, 0);
            break;
        case 10:
            sv10 = *(u16 *) data_0215a04c;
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
                func_020d2c64(2, 0xd50, 0, 0, 0);
            } else {
                if ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 == 1) {
                    func_020d2c64(2, 0xd50, 1, (u32) func_021179b0, 0);
                } else {
                    func_020d2c64(2, 0xd50, 1, (u32) func_021179b0, 1);
                }
            }
            break;
        C3:
            if ((*(u32 *) (p + (0x134))) != (u32) -3) {
                func_020d2c64(6, 0x1edd, 0, 0, 1);
            } else {
                if ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 == 1) {
                    func_020d2c64(6, 0x1ede, 0, (u32) func_021179b0, 0);
                } else {
                    func_020d2c64(6, 0x1ede, 0, (u32) func_021179b0, 1);
                }
            }
            break;
        C11:
            if ((*(u32 *) (p + (0x130))) != (u32) -3) {
                func_020d2c64(2, 0xd16, 0, 0, 0);
            } else {
                func_020d2c64(2, 0xd17, 0, (u32) func_021179f8, 0);
            }
            break;
        C18:
            func_020d2c64(2, 0xc8b, 0, 0, 0);
            break;
        case 16:
            sv = *(u16 *) data_0215a04c;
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
                        func_02114304(p);
                    }
                }
            }
            goto C16d;
        C16b:
            func_020d2c64(2, 0xcf9, 0, (u32) func_0212237c, 0);
            iVar6 = func_020a5fcc();
            func_020b95a0(iVar6 + 0x88, 2);
            (*(s16 *) (p + (0x7c))) = 0x71;
            if ((*(s16 *) (p + (0x7c))) != -1) {
                if ((*(s16 *) (p + (0x76))) == 0) {
                    (*(s16 *) (p + (0x76))) = 1;
                } else {
                    func_02114304(p);
                }
            }
            goto C16d;
        C16c:
            func_020d2c64(2, 0xce4, 0, (u32) func_0212237c, 0);
            func_020426ec();
            iVar6 = func_020a5fcc();
            func_020b95a0(iVar6 + 0x88, 2);
            (*(s16 *) (p + (0x7c))) = 0x70;
            if ((*(s16 *) (p + (0x7c))) != -1) {
                if ((*(s16 *) (p + (0x76))) == 0) {
                    (*(s16 *) (p + (0x76))) = 1;
                } else {
                    func_02114304(p);
                }
            }
        C16d:
            (*(u16 *) (p + (0x102))) = 0;
            break;
        case 17:
            func_020d2c64(2, 0xcfb, 0, (u32) func_0212162c, 0);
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
            iVar6 = func_020ce710();
            if (iVar6 < 1) {
                goto C18neg;
            }
            func_020d2c64(2, 0xc26, 1, (u32) func_0212472c, 0);
            break;
        C18neg:
            func_020d2c64(2, 0xc26, 0, (u32) func_0212472c, 0);
            break;
        C24:
            func_020d2c64(2, 0xc54, 0, (u32) func_0212472c, 0);
            break;
        C25:
            func_020e15cc();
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
            func_020d2c64(2, 0xc4e, 1, (u32) func_0212472c, 0);
            break;
        C20b:
            func_020d2c64(2, 0xc52, 0, (u32) func_0212472c, 0);
            break;
        C20c:
            func_020d2c64(2, 0xc58, 0, (u32) func_0212472c, 0);
            break;
        case 19:
            func_020e228c(8, 0, 0);
            break;
        case 7:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_020e17f0();
            func_020e28d4();
            break;
        case 8:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_020e17bc();
            func_020e28d4();
            break;
        case 5:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_020e18a0();
            sv = *(u16 *) data_0215a04c;
            if (sv == 10 || sv == 11 || sv == 18) {
                func_020e11e4(2);
            } else {
                func_020e11e4(0);
            }
            func_020e28d4();
            break;
        case 6:
            if (sVar2 == 2) {
                func_02034f60();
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
                func_020e28d4();
                func_020e18c0();
            } else {
                (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
                func_020e28d4();
                func_020e18b0();
            }
            ((Unk1 *) data_021555f8)->unk_24 = 0;
            break;
        case 3:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_020e157c(2);
            break;
        case 11:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            break;
        case 12:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            break;
        case 13:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_020e16cc();
            break;
        case 14:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            iVar6 = func_020ce86c();
            func_020e228c(11, 1, iVar6);
            break;
        case 15:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            iVar6 = func_020ce7cc();
            func_020e228c(27, 1, iVar6);
            break;
        case 21:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_020e228c(11, 0, 0);
            break;
        case 25:
            func_020d2c64(2, 0xc20, 0, (u32) func_02122d20, 0);
            break;
        case 40:
            func_ov004_0215a8bc();
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_020d2c64(7, 0x1f41, 0, 0, 1);
            func_ov004_0215a10c();
            func_ov004_0216c78c();
            break;
        case 41:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 & ~0x8000);
            func_020d2c10();
            func_020d2c64(7, 0x1f42, 0, 0, 1);
            func_ov004_0215a174();
            func_ov004_0216c680();
            break;
        case 42:
            func_ov004_0215a8ec();
            break;
        case 43:
            iVar6 = func_020ce8c4();
            if (iVar6 > 0x77) {
                goto C43a;
            }
            func_020d2c64(7, 0x1f5e, 0, (u32) func_0211e088, 0);
            break;
        C43a:
            if (iVar6 > 0x12b) {
                goto C43b;
            }
            func_020d2c64(7, 0x1f5f, 0, (u32) func_0211e088, 0);
            break;
        C43b:
            if (iVar6 > 0x1f3) {
                goto C43c;
            }
            func_020d2c64(7, 0x1f60, 0, (u32) func_0211e088, 0);
            break;
        C43c:
            iVar6 = func_ov004_0215a0c8();
            if (iVar6 == 0) {
                goto C43z;
            }
            uVar5 = func_ov000_0215a0a0();
            if (uVar5 < 6) {
                goto C43l6;
            }
            func_020d2c64(7, 0x1f57, 0, (u32) func_0211e088, 0);
            break;
        C43l6:
            if (uVar5 < 5) {
                goto C43l5;
            }
            func_020d2c64(7, 0x1f56, 0, (u32) func_0211e088, 0);
            break;
        C43l5:
            if (uVar5 < 1) {
                goto C43l1;
            }
            func_020d2c64(7, 0x1f55, 0, (u32) func_0211e088, 0);
            break;
        C43l1:
            func_020d2c64(7, 0x1f58, 0, (u32) func_0211e088, 0);
            break;
        C43z:
            func_020d2c64(7, 0x1f59, 0, (u32) func_0211e088, 0);
            break;
        case 28:
            func_ov006_02162a30(1);
            break;
        case 35:
            func_020e15cc();
            break;
        case 36:
            func_020e18a0();
            func_020e11e4(1);
            break;
        case 0:
        case 1:
            break;
    }
Lsw_end:
    iVar6 = func_02003a6c();
    if (iVar6 != 0) {
        func_02003d54();
    } else {
        if (func_02003a34()) {
            func_02003d80(20);
        }
    }
    (*(s16 *) (p + (0x2c))) = 0;
}
