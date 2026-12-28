/* compiler: 1.2/base */
/* func_020eb560 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0213e2a0[];
extern u8 data_0213e2c0[];
extern u8 data_0213e2e0[];
extern u8 data_0213e300[];
extern u8 data_0213e320[];
extern u8 data_0213e340[];
extern u8 data_0213e358[];
extern u8 data_0213e370[];
extern u8 data_0213e388[];

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
} Unk4;

typedef struct {
    u8 unk_00[0x1c18];
    u16 unk_1c18;
    u16 unk_1c1a;
} Unk3;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x4860];
    s32 unk_4860;
    u8 unk_4864[0x54];
    s32 unk_48b8;
    s32 unk_48bc;
} Unk1;

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
    u8 unk_6e[0x2c];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Obj;

extern u8 *data_02159e64;
extern u8 *data_02159eb4;
extern u8 *data_02159e74;
extern u8 data_0214d624[];
extern void func_020a3cac(void);
extern void func_020a3c68(void);
extern void func_020f9614(u32 a);
extern void func_020d2c64(u32 a, u32 b, u32 c, u32 d, u32 e);
extern u32 func_021027bc(u32 a, u32 b, u32 c);
extern s32 func_020a3c0c(s32 *a, s32 b);
extern s32 func_020a3b78(s32 *a, s32 b);
extern void func_02102d24(u32 a, u32 b, u32 c);
extern void func_020d2c38(void);
extern void func_0208ff8c(u32 a);
extern void func_020ed2fc(u32 a, u32 b, u32 c);
extern void func_020a3908(s32 *a);
extern s32 func_0209a238(s32 a);
extern s32 func_020cfe34(s32 a);
extern void func_02003c48(u32 a);
extern void func_020f8460(void);
extern s32 func_020d08b8(void);
extern void func_0208ff28(u32 a, u32 b);
extern s16 func_0209a2c8(s32 a);
extern s16 func_0209a1b8(s32 a);
extern void func_020d5e78(s16 a, s16 b);
extern void func_020d60c8(s16 a);
extern void func_020d5f94(s16 a);
extern void func_020d0678(s16 a);
extern void func_020d06c8(s16 a);
extern void func_020d1bc4(u32 a, u32 b, u32 c);
extern void func_020d1b74(u32 a);
extern void func_020d1b24(u32 a);
extern s32 func_020039e4(void);
extern s32 func_02003a50(void);
extern void func_020ed370(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_02003db4(u32 a);
extern void func_020d5d94(s16 a);
extern void func_020d5d28(s16 a);
extern void func_020d5cb8(void);
extern void func_020d08e8(void);
extern void func_020d0c6c(u32 a, u32 b, u32 c, u32 d);

void func_020a2428(s32 *param_1, u32 param_2) {
    s32 *p = param_1;
    s32 *piVar7;
    s32 bVar2;
    u32 bVar1;
    u32 bVar0;
    s32 iVar5;
    s32 iVar3;
    s32 uVar4;
    u32 a8, b8, c8, d8;
    u32 ta, tb, tc, td;
    s32 a4, b4, c4, d4;
    u32 unaff_r5;
    u32 local_2c;
    u32 local_28;
    s16 sv5;
    s16 sv3;

    piVar7 = (s32 *) ((u8 *) param_1 + 0x1cf4);
    switch (p[8]) {
        case 0:
            bVar2 = 1;
            if (((Obj *) data_02159e64)->unk_6c != 1 && ((Obj *) data_02159e64)->unk_6c != 8) {
                bVar2 = 0;
            }
            if (bVar2) {
                func_020f9614(0);
                return;
            }
            func_020f9614(1);
            if (((Obj *) data_02159e64)->unk_a4 != 0) {
                func_020d2c64(8, p[5], 0, 0, 1);
                return;
            }
            if (((Unk1 *) data_02159eb4)->unk_48b8 == 1) {
                bVar1                  = ((Unk2 *) data_0214d624)->unk_01;
                bVar0                  = *(u8 *) data_0214d624;
                ((Unk3 *) p)->unk_1c18 = bVar0;
                ((Unk3 *) p)->unk_1c1a = bVar1;
                p[8]                   = 5;
                return;
            }
            if (((Unk1 *) data_02159eb4)->unk_4860 == 0) {
                return;
            }
            iVar5 = func_021027bc(2, data_0214d624[0], data_0214d624[1]);
            if ((((Unk2 *) data_0214d624)->unk_02 & 2) == 0) {
                return;
            }
            iVar3 = p[7];
            if (iVar3 == 0) {
                goto c0a;
            }
            if (iVar3 == 1) {
                goto c0b;
            }
            if (iVar3 == 2) {
                goto c0c;
            }
            return;
        c0a:
            bVar2 = func_020a3c0c(p, iVar5);
            if (bVar2) {
                func_020f9614(0);
                func_02102d24(2, (u16) p[3], 1);
                func_020d2c38();
                func_0208ff8c(3);
                p[8] = 1;
                return;
            }
            return;
        c0b:
            iVar5 = func_020a3b78(p, iVar5);
            if (iVar5 != 0) {
                func_020f9614(0);
                func_02102d24(2, (u16) (p[4] + 3), 1);
                func_020d2c38();
                func_0208ff8c(3);
                p[8] = 1;
                return;
            }
            return;
        c0c:
            bVar2 = func_020a3c0c(p, iVar5);
            if (!bVar2 && (iVar5 = func_020a3b78(p, iVar5), iVar5 == 0)) {
                return;
            }
            func_020f9614(0);
            if (p[3] >= 0) {
                unaff_r5 = (u16) p[3];
            } else if (p[4] >= 0) {
                unaff_r5 = (u16) (p[4] + 3);
            }
            func_02102d24(2, unaff_r5, 1);
            func_020d2c38();
            func_0208ff8c(3);
            p[8] = 1;
            return;
        case 1:
            p[0] = p[0] + 1;
            if (10 < p[0]) {
                iVar5 = p[7];
                switch (iVar5) {
                    case 0:
                        goto q0;
                    case 1:
                        goto q1;
                    case 2:
                        goto q2;
                }
                goto q9;
            q0:
                param_2 = (u16) p[3];
                goto q9;
            q1:
                param_2 = (u16) (p[4] + 3);
                goto q9;
            q2:
                if (p[3] >= 0) {
                    param_2 = (u16) p[3];
                } else if (p[4] >= 0) {
                    param_2 = (u16) (p[4] + 3);
                }
            q9:
                func_02102d24(2, param_2, 0);
            }
            if (((Obj *) data_02159e64)->unk_a4 == 0) {
                return;
            }
            p[0]  = 0;
            iVar5 = p[7];
            if (iVar5 == 0) {
                goto d0;
            }
            if (iVar5 == 1) {
                goto d1;
            }
            if (iVar5 == 2) {
                goto d2;
            }
            return;
        d0:
            iVar5 = func_0209a238(p[3]);
            bVar2 = func_020cfe34(iVar5);
            if (bVar2) {
                iVar5 = *piVar7;
                if (iVar5 == 0) {
                    goto d0a;
                }
                if (iVar5 == 1) {
                    goto d0a;
                }
                if (iVar5 == 3) {
                    unaff_r5 = 0x2545;
                }
                goto d0b;
            d0a:
                unaff_r5 = 0x2527;
            d0b:
                p[8] = 0xb;
                func_02003c48(10);
            } else {
                p[8]     = 4;
                unaff_r5 = 0x2523;
            }
            func_020d2c64(8, unaff_r5, 0, (u32) func_020a3cac, 0);
            return;
        d1:
            func_020d2c64(8, 0x2531, 0, (u32) func_020a3cac, 0);
            func_02003c48(10);
            p[8] = 0xb;
            return;
        d2:
            iVar5 = func_0209a238(p[3]);
            if ((p[1] == 1) && (p[3] == 0)) {
                p[8]     = 4;
                unaff_r5 = 0x2522;
                goto d2e;
            }
            if (p[3] < 0) {
                goto d2x;
            }
            bVar2 = func_020cfe34(iVar5);
            if (bVar2) {
                goto d2x;
            }
            p[8]     = 4;
            unaff_r5 = 0x2524;
            goto d2e;
        d2x:
            p[8]     = 0xb;
            unaff_r5 = 0x2545;
            func_02003c48(10);
        d2e:
            func_020d2c64(8, unaff_r5, 0, (u32) func_020a3cac, 0);
            return;
        case 2:
            if (((Obj *) data_02159e64)->unk_9a == 0) {
                goto r2a;
            }
            if (((Obj *) data_02159e64)->unk_9a == 1) {
                goto r2b;
            }
            return;
        r2a:
            p[0] = 0;
            switch (*piVar7) {
                case 0:
                    goto r2z;
                case 3:
                    goto r2t;
            }
            goto r2o;
        r2z:
            if (p[7] != 0) {
                goto r2n;
            }
            func_02003c48(10);
            p[5] = 0x2530;
            p[7] = 1;
            p[8] = 0xd;
            p[6] = 1;
            return;
        r2n:
            func_020d2c64(0, 0x4b1, 0, 0, 0);
            p[8] = 9;
            return;
        r2t:
            func_020d2c64(8, 0x2546, 0, (u32) func_020a3cac, 0);
            p[8] = 3;
            return;
        r2o:
            func_020d2c64(0, 0x4b1, 0, 0, 0);
            p[8] = 9;
            return;
        r2b:
            p[0]  = 0;
            iVar5 = p[7];
            switch (iVar5) {
                case 0:
                    goto r2b0;
                case 1:
                    goto r2b1;
            }
            if (iVar5 == 2) {
                p[4] = -1;
                p[3] = p[4];
            }
            goto r2bend;
        r2b0:
            p[3] = -1;
            goto r2bend;
        r2b1:
            p[4] = -1;
        r2bend:
            p[8] = 0xd;
            func_02003c48(10);
            return;
        case 3:
            switch (((Obj *) data_02159e64)->unk_9a) {
                case 0:
                    goto s3a;
                case 1:
                    goto s3b;
            }
            return;
        s3a:
            func_020d2c64(0, 0x4b1, 0, 0, 0);
            p[8] = 9;
            return;
        s3b:
            p[4] = -1;
            p[3] = p[4];
            p[8] = 0xd;
            func_02003c48(10);
            return;
        case 4:
            if (((Obj *) data_02159e64)->unk_a4 != 0) {
                p[4] = -1;
                p[3] = p[4];
                p[8] = 0;
                return;
            }
            return;
        case 5:
            if (((Unk1 *) data_02159eb4)->unk_48bc == 1) {
                func_020f8460();
                return;
            }
            return;
        case 6:
            if (((Obj *) data_02159e64)->unk_a4 != 0) {
                p[8] = 0;
                func_02102d24(2, 0, 2);
                func_02102d24(2, 1, 2);
                func_02102d24(2, 2, 2);
                func_02102d24(2, 3, 0);
                func_02102d24(2, 4, 0);
                func_02102d24(2, 5, 0);
                func_02102d24(2, 6, 0);
                func_02102d24(2, 7, 0);
                func_020ed2fc(0x2e, (u32) data_0213e2a0, 2);
                func_020a3908(p);
                return;
            }
            return;
        case 7:
            if (((Obj *) data_02159e64)->unk_6c != 2) {
                return;
            }
            iVar5 = func_020d08b8();
            if (iVar5 != 0) {
                p[8]  = 8;
                uVar4 = 0;
                switch (*piVar7) {
                    case 0:
                        goto c7_0;
                    case 1:
                        goto c7_1;
                    case 2:
                        goto c7_2;
                    case 3:
                        goto c7_3;
                }
                goto c7_t;
            c7_1:
                unaff_r5 = 0x2528;
                uVar4    = (u32) func_020a3cac;
                goto c7_t;
            c7_3:
                unaff_r5 = 0x2547;
                uVar4    = (u32) func_020a3cac;
                goto c7_t;
            c7_2:
                unaff_r5 = 0x2532;
                uVar4    = (u32) func_020a3cac;
                goto c7_t;
            c7_0:
                unaff_r5 = 0x253a;
                uVar4    = (u32) func_020a3c68;
            c7_t:
                func_020d2c64(8, unaff_r5, 0, uVar4, 0);
                func_0208ff28(0x43, 0x1e);
                return;
            }
            return;
        case 8:
            if (((Obj *) data_02159e64)->unk_a4 != 0) {
                p[8]                                               = -1;
                *(s32 *) (((Unk4 *) data_02159e74)->unk_04 + 0x20) = 1;
                return;
            }
            return;
        case 9:
            switch (*piVar7) {
                case 0:
                    sv5 = func_0209a2c8(p[3]);
                    sv3 = func_0209a1b8(p[4]);
                    func_020d5e78(sv5, sv3);
                    break;
                case 1:
                    sv5 = func_0209a2c8(p[3]);
                    func_020d60c8(sv5);
                    break;
                case 2:
                    sv3 = func_0209a1b8(p[4]);
                    func_020d5f94(sv3);
                    break;
                case 3:
                    if (p[3] < 0) {
                        goto c9n;
                    }
                    sv5 = func_0209a2c8(p[3]);
                    func_020d06c8(sv5);
                    break;
                c9n:
                    if (p[4] >= 0) {
                        sv3 = func_0209a1b8(p[4]);
                        func_020d0678(sv3);
                    }
                    break;
            }
            func_020d1bc4(0, 0, 0);
            iVar5 = 0;
            do {
                func_020d1b74(iVar5);
                iVar5 = (iVar5 + 1) * 0x10000 >> 0x10;
            } while (iVar5 < 3);
            iVar5 = 0;
            do {
                func_020d1b24(iVar5);
                iVar5 = (iVar5 + 1) * 0x10000 >> 0x10;
            } while (iVar5 < 5);
            break;
        case 10:
            goto c10;
        case 11:
            goto c11;
        case 12:
            goto c12;
        case 13:
            goto c13;
        default:
            goto dflt;
    }
    func_020d08e8();
    func_020d0c6c(0, 0, 0, 1);
    switch (*piVar7) {
        case 0:
            goto z01;
        case 1:
            goto z01;
        case 2:
            goto LAB_020ec054;
        case 3:
            goto LAB_020ec054;
        default:
            goto switchD_default;
    }
z01:
    a4       = 0;
    local_2c = 0;
    do {
        ta = (u16) a4;
        func_020d0c6c(4, ta, 0, 1);
        a8 = local_2c;
        do {
            func_020d0c6c(5, ta, a8, 1);
            a8 = (u16) (a8 + 1);
        } while (a8 < 0x14);
        a4 = (s16) (a4 + 1);
    } while (a4 < 5);
    b4 = 0;
    do {
        tb = (u16) b4;
        func_020d0c6c(1, tb, 0, 1);
        b8 = 0;
        do {
            func_020d0c6c(2, tb, b8, 1);
            b8 = (u16) (b8 + 1);
        } while (b8 < 0x14);
        b4 = (s16) (b4 + 1);
    } while (b4 < 3);
    goto switchD_default;
LAB_020ec054:
    c4 = 0;
    do {
        tc = (u16) c4;
        func_020d0c6c(1, tc, 0, 1);
        c8 = 0;
        do {
            func_020d0c6c(2, tc, c8, 1);
            c8 = (u16) (c8 + 1);
        } while (c8 < 0x14);
        c4 = (s16) (c4 + 1);
    } while (c4 < 3);
    d4       = 0;
    local_28 = 0;
    do {
        td = (u16) d4;
        func_020d0c6c(4, td, 0, 1);
        d8 = local_28;
        do {
            func_020d0c6c(5, td, d8, 1);
            d8 = (u16) (d8 + 1);
        } while (d8 < 0x14);
        d4 = (s16) (d4 + 1);
    } while (d4 < 5);
switchD_default:
    func_0208ff8c(0x43);
    p[8] = 7;
    return;

c11:
    bVar2 = func_02003a50();
    if (bVar2) {
        func_020ed370(0x37, (u32) data_0213e2c0, (u32) data_0213e2e0, (u32) data_0213e300, (u32) data_0213e320);
        func_02003db4(10);
        iVar5 = p[7];
        switch (iVar5) {
            case 0:
                goto e0;
            case 1:
                goto e1;
            case 2:
                goto e2;
        }
        goto e9;
    e0:
        sv5 = func_0209a2c8(p[3]);
        func_020d5d94(sv5);
        goto e9;
    e1:
        sv3 = func_0209a1b8(p[4]);
        func_020d5d28(sv3);
        goto e9;
    e2:
        if (p[3] < 0) {
            goto e2b;
        }
        sv5 = func_0209a2c8(p[3]);
        func_020d5d94(sv5);
        goto e9;
    e2b:
        if (p[4] < 0) {
            goto e9;
        }
        sv3 = func_0209a1b8(p[4]);
        func_020d5d28(sv3);
    e9:
        p[8] = 10;
        return;
    }
    return;
c10:
    bVar2 = func_020039e4();
    if (bVar2) {
        p[8] = 2;
    }
    return;
c13:
    bVar2 = func_02003a50();
    if (bVar2) {
        func_020ed370(0x36, (u32) data_0213e340, (u32) data_0213e358, (u32) data_0213e370, (u32) data_0213e388);
        func_02003db4(10);
        func_020d5cb8();
        p[8] = 0xc;
        return;
    }
    return;
c12:
    bVar2 = func_020039e4();
    if (!bVar2) {
        return;
    }
    if (p[6] != 0) {
        p[8] = 6;
        p[6] = 0;
    } else {
        p[8] = 0;
    }
    return;

dflt:
}
