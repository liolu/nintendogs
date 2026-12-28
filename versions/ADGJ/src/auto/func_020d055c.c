/* compiler: 1.2/base */
/* func_020ad8f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554b0;
extern u8 *data_0214b68c;
extern u8 func_020d101c[];
extern u8 func_020d1064[];
extern u8 func_020db758[];
extern u8 func_020daa28[];
extern u8 func_020dda7c[];
extern u8 func_020dc0b8[];
extern u8 func_020d7548[];

extern void func_020e9264(void);
extern void func_020e9228(void);
extern void func_020ea240(void);
extern void func_020e8f9c(u32 a);
extern void func_020e91f4(void);
extern void func_020e91c0(void);
extern void func_020e92a0(void);
extern void func_020e8c48(u32 a);
extern void func_0203e71c(void);
extern void func_021071f8(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020e9c44(u32 a, u32 b, u32 c);
extern void func_020e90dc(void);
extern s32 func_02102efc(void);
extern s32 func_02102e5c(void);
extern void func_020cd998(u8 *p);
extern s32 func_0206baec(void);
extern void func_0207e5a8(u32 a, u32 b);
extern void func_0204bd1c(void);
extern void func_020e8fe8(void);
extern void func_ov005_0215f3ec(u32 a);
extern void func_ov003_0215727c(void);
extern void func_ov003_02169048(void);
extern void func_021071a4(void);
extern void func_ov003_02156acc(void);
extern void func_ov003_02156b34(void);
extern void func_ov003_02168f3c(void);
extern void func_ov002_021572ac(void);
extern s32 func_02102f54(void);
extern s32 func_ov003_02156a88(void);
extern u32 func_ov000_02156a60(void);
extern s32 func_02102da0(void);
extern s32 func_02003a08(void);
extern s32 func_020039d0(void);
extern void func_02003cf0(void);
extern void func_02003d1c(u32 a);
extern void func_020e92c0(void);
extern void func_020e92b0(void);

void func_020d055c(u8 *p) {
    s32 sVar2;
    s32 sv;
    s32 sv10;
    u8 *q;
    u32 uVar1;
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
            func_020e9264();
            break;
        case 4:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_020e9228();
            func_020ea240();
            break;
        case 9:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_021071f8(0, 0x4c4, 0, 0, 0);
            break;
        case 10:
            sv10 = *(u16 *) data_021554b0;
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
                func_021071f8(2, 0xd50, 0, 0, 0);
            } else {
                if ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 == 1) {
                    func_021071f8(2, 0xd50, 1, (u32) func_020d101c, 0);
                } else {
                    func_021071f8(2, 0xd50, 1, (u32) func_020d101c, 1);
                }
            }
            break;
        C3:
            if ((*(u32 *) (p + (0x134))) != (u32) -3) {
                func_021071f8(6, 0x1edd, 0, 0, 1);
            } else {
                if ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 == 1) {
                    func_021071f8(6, 0x1ede, 0, (u32) func_020d101c, 0);
                } else {
                    func_021071f8(6, 0x1ede, 0, (u32) func_020d101c, 1);
                }
            }
            break;
        C11:
            if ((*(u32 *) (p + (0x130))) != (u32) -3) {
                func_021071f8(2, 0xd16, 0, 0, 0);
            } else {
                func_021071f8(2, 0xd17, 0, (u32) func_020d1064, 0);
            }
            break;
        C18:
            if ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 == 1) {
                func_021071f8(2, 0xc8c, 0, (u32) func_020d101c, 0);
            } else {
                func_021071f8(2, 0xc8c, 0, (u32) func_020d101c, 1);
            }
            break;
        case 16:
            sv = *(u16 *) data_021554b0;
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
                        func_020cd998(p);
                    }
                }
            }
            goto C16d;
        C16b:
            func_021071f8(2, 0xcf9, 0, (u32) func_020db758, 0);
            iVar6 = func_0206baec();
            func_0207e5a8(iVar6 + 0x88, 2);
            (*(s16 *) (p + (0x7c))) = 0x71;
            if ((*(s16 *) (p + (0x7c))) != -1) {
                if ((*(s16 *) (p + (0x76))) == 0) {
                    (*(s16 *) (p + (0x76))) = 1;
                } else {
                    func_020cd998(p);
                }
            }
            goto C16d;
        C16c:
            func_021071f8(2, 0xce4, 0, (u32) func_020db758, 0);
            func_0204bd1c();
            iVar6 = func_0206baec();
            func_0207e5a8(iVar6 + 0x88, 2);
            (*(s16 *) (p + (0x7c))) = 0x70;
            if ((*(s16 *) (p + (0x7c))) != -1) {
                if ((*(s16 *) (p + (0x76))) == 0) {
                    (*(s16 *) (p + (0x76))) = 1;
                } else {
                    func_020cd998(p);
                }
            }
        C16d:
            (*(u16 *) (p + (0x102))) = 0;
            break;
        case 17:
            func_021071f8(2, 0xcfb, 0, (u32) func_020daa28, 0);
            break;
        case 18:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            q  = p + 256;
            sv = *(s16 *) (q + 24);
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
            iVar6 = func_02102da0();
            if (iVar6 < 1) {
                goto C18neg;
            }
            func_021071f8(2, 0xc26, 1, (u32) func_020dda7c, 0);
            break;
        C18neg:
            func_021071f8(2, 0xc26, 0, (u32) func_020dda7c, 0);
            break;
        C24:
            func_021071f8(2, 0xc54, 0, (u32) func_020dda7c, 0);
            break;
        C25:
            func_020e8fe8();
            break;
        case 20:
            q = p + 256;
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 & ~0x8000);
            sv = *(s16 *) (q + 24);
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
            func_021071f8(2, 0xc4e, 1, (u32) func_020dda7c, 0);
            break;
        C20b:
            func_021071f8(2, 0xc52, 0, (u32) func_020dda7c, 0);
            break;
        C20c:
            func_021071f8(2, 0xc58, 0, (u32) func_020dda7c, 0);
            break;
        case 19:
            func_020e9c44(8, 0, 0);
            break;
        case 7:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_020e91f4();
            func_020ea240();
            break;
        case 8:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_020e91c0();
            func_020ea240();
            break;
        case 5:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_020e92a0();
            sv = *(u16 *) data_021554b0;
            if (sv == 10 || sv == 11 || sv == 18) {
                func_020e8c48(2);
            } else {
                func_020e8c48(0);
            }
            func_020ea240();
            break;
        case 6:
            if (sVar2 == 2) {
                func_0203e71c();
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
                func_020ea240();
                func_020e92c0();
            } else {
                (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
                func_020ea240();
                func_020e92b0();
            }
            *(u32 *) (data_0214b68c + 0x24) = 0;
            break;
        case 3:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_020e8f9c(2);
            break;
        case 11:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            break;
        case 12:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            break;
        case 13:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_020e90dc();
            break;
        case 14:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            iVar6 = func_02102efc();
            func_020e9c44(11, 1, iVar6);
            break;
        case 15:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            iVar6 = func_02102e5c();
            func_020e9c44(27, 1, iVar6);
            break;
        case 21:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_020e9c44(11, 0, 0);
            break;
        case 25:
            func_021071f8(2, 0xc20, 0, (u32) func_020dc0b8, 0);
            break;
        case 40:
            func_ov003_0215727c();
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 | 0x8000);
            func_021071f8(7, 0x1f41, 0, 0, 1);
            func_ov003_02156acc();
            func_ov003_02169048();
            break;
        case 41:
            (*(vu16 *) 0x04000304 = *(vu16 *) 0x04000304 & ~0x8000);
            func_021071a4();
            func_021071f8(7, 0x1f42, 0, 0, 1);
            func_ov003_02156b34();
            func_ov003_02168f3c();
            break;
        case 42:
            func_ov002_021572ac();
            break;
        case 43:
            iVar6 = func_02102f54();
            if (iVar6 > 0x77) {
                goto C43a;
            }
            func_021071f8(7, 0x1f5e, 0, (u32) func_020d7548, 0);
            break;
        C43a:
            if (iVar6 > 0x12b) {
                goto C43b;
            }
            func_021071f8(7, 0x1f5f, 0, (u32) func_020d7548, 0);
            break;
        C43b:
            if (iVar6 > 0x1f3) {
                goto C43c;
            }
            func_021071f8(7, 0x1f60, 0, (u32) func_020d7548, 0);
            break;
        C43c:
            iVar6 = func_ov003_02156a88();
            if (iVar6 == 0) {
                goto C43z;
            }
            uVar5 = func_ov000_02156a60();
            if (uVar5 < 6) {
                goto C43l6;
            }
            func_021071f8(7, 0x1f57, 0, (u32) func_020d7548, 0);
            break;
        C43l6:
            if (uVar5 < 5) {
                goto C43l5;
            }
            func_021071f8(7, 0x1f56, 0, (u32) func_020d7548, 0);
            break;
        C43l5:
            if (uVar5 < 1) {
                goto C43l1;
            }
            func_021071f8(7, 0x1f55, 0, (u32) func_020d7548, 0);
            break;
        C43l1:
            func_021071f8(7, 0x1f58, 0, (u32) func_020d7548, 0);
            break;
        C43z:
            func_021071f8(7, 0x1f59, 0, (u32) func_020d7548, 0);
            break;
        case 28:
            func_ov005_0215f3ec(1);
            break;
        case 35:
            func_020e8fe8();
            break;
        case 36:
            func_020e92a0();
            func_020e8c48(1);
            break;
        case 0:
        case 1:
            break;
    }
Lsw_end:
    iVar6 = func_02003a08();
    if (iVar6 != 0) {
        func_02003cf0();
    } else {
        if (func_020039d0()) {
            func_02003d1c(20);
        }
    }
    (*(s16 *) (p + (0x2c))) = 0;
}
