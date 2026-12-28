/* compiler: 1.2/base */
/* func_020ad8f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 func_020ae774[];
extern u8 func_020ae7bc[];
extern u8 func_020b9214[];
extern u8 func_020b84c4[];
extern u8 func_020bb5dc[];
extern u8 func_020b9bb8[];
extern u8 func_020b4f20[];

extern void func_02108560(void);
extern void func_02108524(void);
extern void func_021095d0(void);
extern void func_02108278(u32 a);
extern void func_021084ec(void);
extern void func_021084b8(void);
extern void func_0210859c(void);
extern void func_02107ee0(u32 a);
extern void func_020352f0(void);
extern void func_02097de0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_02108f88(u32 a, u32 b, u32 c);
extern void func_021083c8(void);
extern s32 func_020938fc(void);
extern s32 func_0209385c(void);
extern void func_020ab0c8(u8 *p);
extern s32 func_020bc6d0(void);
extern void func_020cfca4(u32 a, u32 b);
extern void func_02042a7c(void);
extern void func_021082c8(void);
extern void func_ov006_021648b0(u32 a);
extern void func_ov004_0215c73c(void);
extern void func_ov004_0216e60c(void);
extern void func_02097d8c(void);
extern void func_ov004_0215bf8c(void);
extern void func_ov004_0215bff4(void);
extern void func_ov004_0216e500(void);
extern void func_ov004_0215c76c(void);
extern s32 func_02093954(void);
extern s32 func_ov004_0215bf48(void);
extern u32 func_ov000_0215bf20(void);
extern s32 func_020937a0(void);
extern s32 func_02003aec(void);
extern s32 func_02003ab4(void);
extern void func_02003dd4(void);
extern void func_02003e00(u32 a);
extern void func_021085bc(void);
extern void func_021085ac(void);

void func_020adcd8(u8 *p) {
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
            func_02108560();
            break;
        case 4:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_02108524();
            func_021095d0();
            break;
        case 9:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_02097de0(0, 0x4c4, 0, 0, 0);
            break;
        case 10:
            sv10 = *(u16 *) data_02159b14;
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
                func_02097de0(2, 0xd50, 0, 0, 0);
            } else {
                if ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 == 1) {
                    func_02097de0(2, 0xd50, 1, (u32) func_020ae774, 0);
                } else {
                    func_02097de0(2, 0xd50, 1, (u32) func_020ae774, 1);
                }
            }
            break;
        C3:
            if ((*(u32 *) (p + (0x134))) != (u32) -3) {
                func_02097de0(6, 0x1edd, 0, 0, 1);
            } else {
                if ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 == 1) {
                    func_02097de0(6, 0x1ede, 0, (u32) func_020ae774, 0);
                } else {
                    func_02097de0(6, 0x1ede, 0, (u32) func_020ae774, 1);
                }
            }
            break;
        C11:
            if ((*(u32 *) (p + (0x130))) != (u32) -3) {
                func_02097de0(2, 0xd16, 0, 0, 0);
            } else {
                func_02097de0(2, 0xd17, 0, (u32) func_020ae7bc, 0);
            }
            break;
        C18:
            func_02097de0(2, 0xc8b, 0, 0, 0);
            break;
        case 16:
            sv = *(u16 *) data_02159b14;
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
                        func_020ab0c8(p);
                    }
                }
            }
            goto C16d;
        C16b:
            func_02097de0(2, 0xcf9, 0, (u32) func_020b9214, 0);
            iVar6 = func_020bc6d0();
            func_020cfca4(iVar6 + 0x88, 2);
            (*(s16 *) (p + (0x7c))) = 0x71;
            if ((*(s16 *) (p + (0x7c))) != -1) {
                if ((*(s16 *) (p + (0x76))) == 0) {
                    (*(s16 *) (p + (0x76))) = 1;
                } else {
                    func_020ab0c8(p);
                }
            }
            goto C16d;
        C16c:
            func_02097de0(2, 0xce4, 0, (u32) func_020b9214, 0);
            func_02042a7c();
            iVar6 = func_020bc6d0();
            func_020cfca4(iVar6 + 0x88, 2);
            (*(s16 *) (p + (0x7c))) = 0x70;
            if ((*(s16 *) (p + (0x7c))) != -1) {
                if ((*(s16 *) (p + (0x76))) == 0) {
                    (*(s16 *) (p + (0x76))) = 1;
                } else {
                    func_020ab0c8(p);
                }
            }
        C16d:
            (*(u16 *) (p + (0x102))) = 0;
            break;
        case 17:
            func_02097de0(2, 0xcfb, 0, (u32) func_020b84c4, 0);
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
            iVar6 = func_020937a0();
            if (iVar6 < 1) {
                goto C18neg;
            }
            func_02097de0(2, 0xc26, 1, (u32) func_020bb5dc, 0);
            break;
        C18neg:
            func_02097de0(2, 0xc26, 0, (u32) func_020bb5dc, 0);
            break;
        C24:
            func_02097de0(2, 0xc54, 0, (u32) func_020bb5dc, 0);
            break;
        C25:
            func_021082c8();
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
            func_02097de0(2, 0xc4e, 1, (u32) func_020bb5dc, 0);
            break;
        C20b:
            func_02097de0(2, 0xc52, 0, (u32) func_020bb5dc, 0);
            break;
        C20c:
            func_02097de0(2, 0xc58, 0, (u32) func_020bb5dc, 0);
            break;
        case 19:
            func_02108f88(8, 0, 0);
            break;
        case 7:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_021084ec();
            func_021095d0();
            break;
        case 8:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_021084b8();
            func_021095d0();
            break;
        case 5:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_0210859c();
            sv = *(u16 *) data_02159b14;
            if (sv == 10 || sv == 11 || sv == 18) {
                func_02107ee0(2);
            } else {
                func_02107ee0(0);
            }
            func_021095d0();
            break;
        case 6:
            if (sVar2 == 2) {
                func_020352f0();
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
                func_021095d0();
                func_021085bc();
            } else {
                (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
                func_021095d0();
                func_021085ac();
            }
            ((Unk1 *) data_02159b50)->unk_24 = 0;
            break;
        case 3:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_02108278(2);
            break;
        case 11:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            break;
        case 12:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            break;
        case 13:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_021083c8();
            break;
        case 14:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            iVar6 = func_020938fc();
            func_02108f88(11, 1, iVar6);
            break;
        case 15:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            iVar6 = func_0209385c();
            func_02108f88(27, 1, iVar6);
            break;
        case 21:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_02108f88(11, 0, 0);
            break;
        case 25:
            func_02097de0(2, 0xc20, 0, (u32) func_020b9bb8, 0);
            break;
        case 40:
            func_ov004_0215c73c();
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_02097de0(7, 0x1f41, 0, 0, 1);
            func_ov004_0215bf8c();
            func_ov004_0216e60c();
            break;
        case 41:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 & ~0x8000);
            func_02097d8c();
            func_02097de0(7, 0x1f42, 0, 0, 1);
            func_ov004_0215bff4();
            func_ov004_0216e500();
            break;
        case 42:
            func_ov004_0215c76c();
            break;
        case 43:
            iVar6 = func_02093954();
            if (iVar6 > 0x77) {
                goto C43a;
            }
            func_02097de0(7, 0x1f5e, 0, (u32) func_020b4f20, 0);
            break;
        C43a:
            if (iVar6 > 0x12b) {
                goto C43b;
            }
            func_02097de0(7, 0x1f5f, 0, (u32) func_020b4f20, 0);
            break;
        C43b:
            if (iVar6 > 0x1f3) {
                goto C43c;
            }
            func_02097de0(7, 0x1f60, 0, (u32) func_020b4f20, 0);
            break;
        C43c:
            iVar6 = func_ov004_0215bf48();
            if (iVar6 == 0) {
                goto C43z;
            }
            uVar5 = func_ov000_0215bf20();
            if (uVar5 < 6) {
                goto C43l6;
            }
            func_02097de0(7, 0x1f57, 0, (u32) func_020b4f20, 0);
            break;
        C43l6:
            if (uVar5 < 5) {
                goto C43l5;
            }
            func_02097de0(7, 0x1f56, 0, (u32) func_020b4f20, 0);
            break;
        C43l5:
            if (uVar5 < 1) {
                goto C43l1;
            }
            func_02097de0(7, 0x1f55, 0, (u32) func_020b4f20, 0);
            break;
        C43l1:
            func_02097de0(7, 0x1f58, 0, (u32) func_020b4f20, 0);
            break;
        C43z:
            func_02097de0(7, 0x1f59, 0, (u32) func_020b4f20, 0);
            break;
        case 28:
            func_ov006_021648b0(1);
            break;
        case 35:
            func_021082c8();
            break;
        case 36:
            func_0210859c();
            func_02107ee0(1);
            break;
        case 0:
        case 1:
            break;
    }
Lsw_end:
    iVar6 = func_02003aec();
    if (iVar6 != 0) {
        func_02003dd4();
    } else {
        if (func_02003ab4()) {
            func_02003e00(20);
        }
    }
    (*(s16 *) (p + (0x2c))) = 0;
}
