/* compiler: 1.2/base */
/* func_0212876c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02144590[];

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
} Unk7;

typedef struct {
    u8 unk_00[0xa8];
    u32 unk_a8;
} Unk6;

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
} Unk5;

typedef struct {
    u8 unk_00[0x8];
    u8 *unk_08;
    u32 unk_0c;
    u32 unk_10;
} Unk4;

typedef struct {
    u8 unk_00[0x6];
    s16 unk_06;
    u8 unk_08[0x4];
    s16 unk_0c;
    u8 unk_0e[0x4];
    s16 unk_12;
    u8 unk_14[0x6];
    s16 unk_1a;
    s16 unk_1c;
} Unk3;

typedef struct {
    u8 unk_00[0x503c];
    u32 unk_5030;
    u32 unk_5034;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0xa];
    s16 unk_0e;
    s16 unk_10;
} Obj;

extern u8 *data_0215ca3c;
extern u8 *data_0215ca34;
extern u8 *data_0215ec98;
extern u8 *data_0215ca48;
extern u8 *data_0215c66c;
extern u8 *data_0215ca68;
extern u32 data_02143b78;

extern u32 func_02085f8c(void);
extern u8 *func_02085f84(u32 a);
extern void func_02098b74(u32 a, u32 b);
extern void func_020899f8(u8 *p, u16 *q);
extern void func_020899f4(u8 *p, u32 a);
extern void func_02089834(u32 a, u32 b);
extern void func_020899f0(u8 *p, u32 a);
extern void func_02089804(u32 a);
extern void func_020899ec(u8 *p, u32 a);
extern void func_02089800(u32 a, u32 b, u32 c);
extern void func_0208cf34(u8 *p, u32 k);
extern void func_02091da4(u8 *p, u32 k);
extern void func_02097198(u8 *p, u32 a, u32 b);
extern void func_020ab7b4(u8 *p);
extern u8 *func_020a7c18(u8 *p, u8 *q);
extern void func_0209ba24(u8 *p, u32 a, u32 b);
extern void func_020b39a8(u8 *p);
extern void func_0208a6fc(u8 *p);
extern void func_020ff0a0(u32 k, u8 *p);
extern void func_02108ccc(u32 k);
extern void func_0210a024(void);
extern void func_02109790(void);
extern void func_02108d1c(void);
extern void func_02108d88(void);
extern void func_02108bb8(void);
extern void func_02108b9c(void);
extern void func_02109cf0(void);
extern void func_02108fb4(void);
extern void func_021089b8(void);
extern void func_02108998(void);
extern void func_020b2db0(u8 *p, u32 a, u32 b);
extern void func_020fd910(u32 a);
extern void func_020fd8f8(u32 a);
extern void func_020ab724(void);
extern void func_020b2d50(void);
extern void func_0209a5a0(void);
extern u8 *func_020a732c(u8 *p);
extern void func_ov004_021668ec(u8 *p);
extern void func_ov004_0215f47c(void);
extern void func_ov004_0215efd4(void);
extern void func_020ea154(u8 *p);
extern void func_020ea034(u32 a);
extern s32 func_ov005_02167dc4(void);
extern void func_020951d0(s16 *p, u32 a);
extern void func_ov005_02167884(u32 a, u32 b);
extern void func_020865f0(u8 *p);
extern void func_0208b9d4(void);
extern void func_020a00f4(u32 a, u32 b);
extern s32 func_020a8b0c(void);
extern s32 func_02094d38(void);
extern s32 func_020af824(void);
extern void func_020a0d40(u32 a, u32 b, u32 c);
extern void func_020a1fb8(u32 a, u32 b, u32 c);
extern void func_020a0cc8(void);
extern void func_0209c0b4(u32 a);
extern u64 func_020af810(void);
extern void func_02088a34(void);
extern void func_020899d4(void);
extern void func_020899d0(void);
extern void func_020a821c(void);
extern void func_0208990c(void);
extern void func_02089868(void);
extern void func_020a81c8(void);
extern void func_0209b744(void);

void func_020a64bc(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
    u8 *piVar5;
    u8 *psVar6;
    u8 *puVar11;
    u32 uVar13;
    s32 sv;
    s32 sv2;
    u16 loc0[2];
    s16 loc1[2];
    s32 iVar4;
    s32 bVar14;
    s16 sa;
    s16 t16;

    iVar4  = func_02085f8c();
    piVar5 = func_02085f84(iVar4);
    if (((Obj *) data_0215ca3c)->unk_02 != 0xffff) {
        func_02098b74(((Obj *) data_0215ca3c)->unk_02, 0xffff);
    }
    loc0[0] = 8;
    loc0[1] = 0;
    func_020899f8(piVar5, loc0);
    func_020899f4(piVar5, 18);
    func_02089834(0, (u32) func_020899d4);
    func_02089834(1, (u32) func_020899d0);
    func_02089834(2, (u32) func_020a821c);
    func_02089834(3, (u32) func_0208990c);
    func_02089834(4, (u32) func_02089868);
    func_02089834(15, (u32) func_020a81c8);
    func_02089834(17, (u32) func_0209b744);
    func_020899f0(piVar5, 20);
    uVar13 = 0;
    do {
        func_02089804(uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 20);
    func_020899ec(piVar5, 10);
    uVar13 = 0;
    do {
        func_02089800(uVar13, data_02144590[uVar13], uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 10);
    sv = (s32) * (u16 *) data_0215ca3c;
    switch (sv) {
        case 0:
            goto L_3dc;
        case 1:
            goto L_1e8;
        case 2:
            goto L_2b0;
        case 3:
            goto L_210;
        case 4:
            goto L_238;
        case 5:
            goto L_3dc;
        case 6:
            goto L_26c;
        case 7:
            goto L_294;
        case 8:
            goto L_3dc;
        case 9:
            goto L_2c0;
        case 10:
            goto L_390;
        case 11:
            goto L_3dc;
        case 12:
            goto L_2c0;
        case 13:
            goto L_2f4;
        case 14:
            goto L_31c;
        case 15:
        case 16:
        case 17:
            goto L_3dc;
        case 18:
            goto L_390;
        case 0x8003:
            goto L_1e8;
        case 0x8005:
            goto L_390;
        case 0xc000:
            goto L_1c8;
        case 0xc002:
            goto L_1d8;
        default:
            goto L_3dc;
    }
L_1c8:
    func_0208cf34(piVar5, 1);
    goto L_418;
L_1d8:
    func_0208cf34(piVar5, 5);
    goto L_418;
L_1e8:
    func_02091da4(piVar5, 4);
    func_02091da4(piVar5, 13);
    func_0208cf34(piVar5, 3);
    goto L_418;
L_210:
    func_02091da4(piVar5, 6);
    func_02091da4(piVar5, 13);
    func_0208cf34(piVar5, 7);
    goto L_418;
L_238:
    func_02091da4(piVar5, 5);
    func_02091da4(piVar5, 10);
    func_02091da4(piVar5, 13);
    func_0208cf34(piVar5, 8);
    goto L_418;
L_26c:
    func_02091da4(piVar5, 9);
    func_02091da4(piVar5, 3);
    func_0208cf34(piVar5, 2);
    goto L_418;
L_294:
    func_02091da4(piVar5, 9);
    func_0208cf34(piVar5, 2);
    goto L_418;
L_2b0:
    func_0208cf34(piVar5, 2);
    goto L_418;
L_2c0:
    func_02091da4(piVar5, 2);
    func_02091da4(piVar5, 7);
    func_02091da4(piVar5, 3);
    func_02091da4(piVar5, 13);
    goto L_418;
L_2f4:
    func_0208cf34(piVar5, 2);
    func_02091da4(piVar5, 2);
    func_02091da4(piVar5, 8);
    goto L_418;
L_31c:
    func_0208cf34(piVar5, 2);
    func_02091da4(piVar5, 2);
    func_02091da4(piVar5, 8);
    func_02091da4(piVar5, 1);
    uVar13 = 0;
    do {
        func_02097198(piVar5, 4, uVar13);
        func_02097198(piVar5, 5, uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 5);
    goto L_418;
L_390:
    func_0208cf34(piVar5, 2);
    func_02091da4(piVar5, 2);
    func_02091da4(piVar5, 3);
    func_02091da4(piVar5, 11);
    func_02091da4(piVar5, 13);
    func_02091da4(piVar5, 8);
    goto L_418;
L_3dc:
    func_0208cf34(piVar5, 2);
    func_02091da4(piVar5, 2);
    func_02091da4(piVar5, 3);
    func_02091da4(piVar5, 11);
    func_02091da4(piVar5, 8);
L_418:
    func_020ab7b4(piVar5);
    psVar6        = func_020a7c18(piVar5, param_1);
    data_0215ca34 = psVar6;
    if (*(u16 *) data_0215ca3c == 7) {
        func_0209ba24(piVar5, ((Unk1 *) psVar6)->unk_1c, 0x74f8);
    }
    func_020b39a8(piVar5);
    func_0208a6fc(piVar5);
    puVar11 = data_0215ca3c;
    sv2     = (s32) * (u16 *) puVar11;
    switch (sv2) {
        case 0:
            goto L_6e4;
        case 1:
            goto L_52c;
        case 2:
            goto L_5e8;
        case 3:
            goto L_544;
        case 4:
            goto L_59c;
        case 5:
            goto L_770;
        case 6:
            goto L_75c;
        case 7:
            goto L_600;
        case 8:
            goto L_628;
        case 9:
            goto L_658;
        case 10:
            goto L_694;
        case 11:
            goto L_694;
        case 12:
            goto L_668;
        case 13:
            goto L_6bc;
        case 14:
            goto L_6d0;
        case 15:
            goto L_770;
        case 16:
            goto L_640;
        case 17:
            goto L_6f4;
        case 18:
            goto L_6a8;
        case 0x8003:
            goto L_5d0;
        case 0x8005:
            goto L_728;
        case 0xc000:
            goto L_51c;
        case 0xc002:
            goto L_5b4;
        default:
            goto L_770;
    }
L_51c:
    func_020ff0a0(1, piVar5);
    goto L_5a48;
L_52c:
    func_020ff0a0(5, piVar5);
    func_02108ccc(7);
    goto L_5a48;
L_544:
    if (*(s16 *) data_0215ca34 == 0) {
        func_020ff0a0(8, piVar5);
        func_0210a024();
        func_02109790();
        goto L_5a48;
    }
    func_020ff0a0(7, piVar5);
    func_02108ccc(16);
    ((Unk2 *) data_0215ec98)->unk_5030 = 1;
    goto L_5a48;
L_59c:
    func_020ff0a0(6, piVar5);
    func_02108ccc(19);
    goto L_5a48;
L_5b4:
    func_020b2db0(piVar5, (u32) (s16) ((Unk3 *) puVar11)->unk_06, (u32) (s16) * (s16 *) data_0215ca34);
    goto L_5a48;
L_5d0:
    func_020ff0a0(5, piVar5);
    func_02108ccc(15);
    goto L_5a48;
L_5e8:
    func_020ff0a0(0, piVar5);
    func_02108d88();
    func_0210a024();
    goto L_5a48;
L_600:
    func_020ff0a0(0, piVar5);
    func_02108d1c();
    ((Unk2 *) data_0215ec98)->unk_5030 = 1;
    goto L_5a48;
L_628:
    func_020ff0a0(3, piVar5);
    func_02108bb8();
    func_0210a024();
    goto L_5a48;
L_640:
    func_020ff0a0(12, piVar5);
    func_02108b9c();
    func_0210a024();
    goto L_5a48;
L_658:
    func_020ff0a0(15, piVar5);
    goto L_5a48;
L_668:
    func_020ff0a0(11, piVar5);
    func_0210a024();
    ((Unk2 *) data_0215ec98)->unk_5030 = 1;
    func_02109cf0();
    goto L_5a48;
L_694:
    func_020ff0a0(4, piVar5);
    func_02108fb4();
    goto L_5a48;
L_6a8:
    func_020ff0a0(14, piVar5);
    func_02108fb4();
    goto L_5a48;
L_6bc:
    func_020ff0a0(10, piVar5);
    func_021089b8();
    goto L_5a48;
L_6d0:
    func_020ff0a0(9, piVar5);
    func_02108998();
    goto L_5a48;
L_6e4:
    func_020ff0a0(0, piVar5);
    goto L_5a48;
L_6f4:
    func_020ff0a0(0, piVar5);
    func_02108d1c();
    ((Unk2 *) data_0215ec98)->unk_5030 = 1;
    ((Unk2 *) data_0215ec98)->unk_5034 = 1;
    goto L_5a48;
L_728:
    func_020ff0a0(0, piVar5);
    func_02108d1c();
    ((Unk2 *) data_0215ec98)->unk_5030 = 1;
    ((Unk2 *) data_0215ec98)->unk_5034 = 1;
    goto L_5a48;
L_75c:
    func_020ff0a0(0, piVar5);
    func_02108d1c();
    goto L_5a48;
L_770:
    func_020ff0a0(0, piVar5);
    func_02108fb4();
L_5a48:
    if (data_0215ec98 != 0) {
        func_020fd910(((Unk4 *) data_0215ca34)->unk_0c);
        func_020fd8f8(((Unk4 *) data_0215ca34)->unk_10);
    }
    func_020ab724();
    func_020b2d50();
    if ((((Unk5 *) data_0215ca48)->unk_04 & 1) == 0) {
        func_0209a5a0();
    } else {
        ((Unk6 *) data_0215c66c)->unk_a8 = 0;
    }
    psVar6                           = func_020a732c(piVar5);
    ((Unk4 *) data_0215ca34)->unk_08 = psVar6;
    if ((*(u16 *) data_0215ca3c == 9) || (*(u16 *) data_0215ca3c == 12)) {
        func_ov004_021668ec(piVar5);
        if (((Unk7 *) data_0215ca68)->unk_04 != 0) {
            func_ov004_0215f47c();
        }
        if ((*(s16 *) data_0215ca68 == 0) && (*(u16 *) data_0215ca3c != 12)) {
            func_ov004_0215efd4();
        }
    }
    func_020ea154(piVar5);
    func_020ea034(0);
    if (data_02143b78 == 0x17) {
        iVar4  = func_ov005_02167dc4();
        bVar14 = iVar4 != 0;
    } else {
        bVar14 = 0;
    }
    if (bVar14) {
        t16     = ((Obj *) data_0215ca3c)->unk_10;
        loc1[0] = 0;
        loc1[1] = t16;
        func_020951d0(loc1, 0xffffffff);
        func_ov005_02167884((u32) ((Obj *) data_0215ca3c)->unk_0e, (u32) ((Obj *) data_0215ca3c)->unk_10);
    }
    func_020865f0(piVar5);
    if ((*(u16 *) data_0215ca3c & 0x8000) == 0) {
        func_0208b9d4();
    }
    puVar11 = data_0215ca3c;
    iVar4   = (s32) * (u16 *) puVar11;
    switch (iVar4) {
        case 0:
            goto L_988;
        case 1:
            goto L_ad0;
        case 2:
            goto L_b5c;
        case 3:
            goto L_ad0;
        case 4:
            goto L_ad0;
        case 5:
            goto L_b5c;
        case 6:
            goto L_b5c;
        case 7:
            goto L_abc;
        case 8:
            goto L_b5c;
        case 9:
            goto L_b5c;
        case 10:
            goto L_978;
        case 11:
            goto L_b5c;
        case 12:
            goto L_a58;
        case 13:
            goto L_b5c;
        case 14:
            goto L_b5c;
        case 15:
            goto L_b5c;
        case 16:
            goto L_b5c;
        case 17:
            goto L_b30;
        case 0x8003:
            goto L_b0c;
        case 0xc002:
            goto L_af4;
        default:
            goto L_b5c;
    }
L_978:
    func_020a00f4(31, 127);
    goto L_b5c;
L_988:
    switch (((Unk3 *) puVar11)->unk_0c) {
        case -1:
            goto L_a38;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            goto L_a20;
        case 7:
            goto L_9e8;
        case 8:
        case 9:
        case 10:
            goto L_a38;
        case 11:
            goto L_a04;
        case 12:
            goto L_a38;
        case 13:
            goto L_9d8;
        default:
            goto L_a20;
    }
L_9d8:
    func_020a00f4(31, 127);
    goto L_a38;
L_9e8:
    if (func_02094d38() != 0) {
        func_020a00f4(31, 127);
    }
    goto L_a38;
L_a04:
    if (((Unk3 *) puVar11)->unk_12 != 0) {
        func_020a00f4(31, 127);
    }
    goto L_a38;
L_a20:
    if (func_020a8b0c() >= 0) {
        func_020a00f4(31, 127);
    }
L_a38:
    if (func_020af824() != 0) {
        func_020a0d40(0, 70, 0);
    }
    goto L_b5c;
L_a58:
    sa = *(s16 *) (puVar11 + 20 * ((Unk3 *) puVar11)->unk_1c + 48);
    switch (sa) {
        case 2:
            func_020a0d40(35, 127, 0);
            break;
        case 1:
            func_020a0d40(36, 127, 0);
            break;
        case 0:
            func_020a0d40(34, 127, 0);
            break;
    }
    goto L_b5c;
L_abc:
    func_020a0d40(27, 127, 0);
    goto L_b5c;
L_ad0:
    func_020a0d40(5, 100, 0);
    func_020a1fb8(0, 100, 60);
    goto L_b5c;
L_af4:
    func_020a0cc8();
    func_020a1fb8(0, 110, 60);
    goto L_b5c;
L_b0c:
    func_020a0d40(5, 127, 0);
    func_020a1fb8(0, 80, 60);
    goto L_b5c;
L_b30:
    switch (((Unk3 *) puVar11)->unk_1a) {
        case 2:
            func_0209c0b4(1);
            break;
        case 3:
            func_0209c0b4(2);
            break;
    }
L_b5c:
    uVar13 = *(u16 *) data_0215ca3c;
    if (uVar13 == 0) {
        uVar13 = (u32) func_020af810();
    }
    ((void (*)(u32)) func_02088a34)(uVar13);
}
