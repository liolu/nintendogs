/* compiler: 1.2/base */
/* func_020a52c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02142260[];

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
    u8 unk_00[0x5030];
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

extern u8 *data_02159290;
extern u8 *data_02159288;
extern u8 *data_0215bca8;
extern u8 *data_0215929c;
extern u8 *data_02158ec4;
extern u8 *data_021592bc;
extern u32 data_02141868;

extern u32 func_02002e60(void);
extern u8 *func_02002e58(u32 a);
extern void func_020979d8(u32 a, u32 b);
extern void func_020068c4(u8 *p, u16 *q);
extern void func_020068c0(u8 *p, u32 a);
extern void func_02006700(u32 a, u32 b);
extern void func_020068bc(u8 *p, u32 a);
extern void func_020066d0(u32 a);
extern void func_020068b8(u8 *p, u32 a);
extern void func_020066cc(u32 a, u32 b, u32 c);
extern void func_0208c3bc(u8 *p, u32 k);
extern void func_02090cf8(u8 *p, u32 k);
extern void func_02096040(u8 *p, u32 a, u32 b);
extern void func_020aa760(u8 *p);
extern u8 *func_020a6bc4(u8 *p, u8 *q);
extern void func_0209a888(u8 *p, u32 a, u32 b);
extern void func_020b2954(u8 *p);
extern void func_020075c8(u8 *p);
extern void func_020fe0b4(u32 k, u8 *p);
extern void func_02107fec(u32 k);
extern void func_02109344(void);
extern void func_02108ab0(void);
extern void func_0210803c(void);
extern void func_021080a8(void);
extern void func_02107ed8(void);
extern void func_02107ebc(void);
extern void func_02109010(void);
extern void func_021082d4(void);
extern void func_02107cd8(void);
extern void func_02107cb8(void);
extern void func_020b1d5c(u8 *p, u32 a, u32 b);
extern void func_020fc8f4(u32 a);
extern void func_020fc8dc(u32 a);
extern void func_020aa6d0(void);
extern void func_020b1cfc(void);
extern void func_02099404(void);
extern u8 *func_020a62d8(u8 *p);
extern void func_ov004_0216384c(u8 *p);
extern void func_ov004_0215c3dc(void);
extern void func_ov004_0215bf34(void);
extern void func_020e9108(u8 *p);
extern void func_020e8fe8(u32 a);
extern s32 func_ov005_02164d24(void);
extern void func_02094078(s16 *p, u32 a);
extern void func_ov005_021647e4(u32 a, u32 b);
extern void func_020034bc(u8 *p);
extern void func_0208ad40(void);
extern void func_0209efec(u32 a, u32 b);
extern s32 func_020a7ab8(void);
extern s32 func_02093be0(void);
extern s32 func_020ae7d0(void);
extern void func_0209fc38(u32 a, u32 b, u32 c);
extern void func_020a0eb0(u32 a, u32 b, u32 c);
extern void func_0209fbc0(void);
extern void func_0209af18(u32 a);
extern u64 func_020ae7bc(void);
extern void func_02005900(void);
extern void func_020068a0(void);
extern void func_0200689c(void);
extern void func_020a71c8(void);
extern void func_020067d8(void);
extern void func_02006734(void);
extern void func_020a7174(void);
extern void func_0209a5a8(void);

void func_020a5468(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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

    iVar4  = func_02002e60();
    piVar5 = func_02002e58(iVar4);
    if (((Obj *) data_02159290)->unk_02 != 0xffff) {
        func_020979d8(((Obj *) data_02159290)->unk_02, 0xffff);
    }
    loc0[0] = 8;
    loc0[1] = 0;
    func_020068c4(piVar5, loc0);
    func_020068c0(piVar5, 18);
    func_02006700(0, (u32) func_020068a0);
    func_02006700(1, (u32) func_0200689c);
    func_02006700(2, (u32) func_020a71c8);
    func_02006700(3, (u32) func_020067d8);
    func_02006700(4, (u32) func_02006734);
    func_02006700(15, (u32) func_020a7174);
    func_02006700(17, (u32) func_0209a5a8);
    func_020068bc(piVar5, 20);
    uVar13 = 0;
    do {
        func_020066d0(uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 20);
    func_020068b8(piVar5, 10);
    uVar13 = 0;
    do {
        func_020066cc(uVar13, data_02142260[uVar13], uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 10);
    sv = (s32) * (u16 *) data_02159290;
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
    func_0208c3bc(piVar5, 1);
    goto L_418;
L_1d8:
    func_0208c3bc(piVar5, 5);
    goto L_418;
L_1e8:
    func_02090cf8(piVar5, 4);
    func_02090cf8(piVar5, 13);
    func_0208c3bc(piVar5, 3);
    goto L_418;
L_210:
    func_02090cf8(piVar5, 6);
    func_02090cf8(piVar5, 13);
    func_0208c3bc(piVar5, 7);
    goto L_418;
L_238:
    func_02090cf8(piVar5, 5);
    func_02090cf8(piVar5, 10);
    func_02090cf8(piVar5, 13);
    func_0208c3bc(piVar5, 8);
    goto L_418;
L_26c:
    func_02090cf8(piVar5, 9);
    func_02090cf8(piVar5, 3);
    func_0208c3bc(piVar5, 2);
    goto L_418;
L_294:
    func_02090cf8(piVar5, 9);
    func_0208c3bc(piVar5, 2);
    goto L_418;
L_2b0:
    func_0208c3bc(piVar5, 2);
    goto L_418;
L_2c0:
    func_02090cf8(piVar5, 2);
    func_02090cf8(piVar5, 7);
    func_02090cf8(piVar5, 3);
    func_02090cf8(piVar5, 13);
    goto L_418;
L_2f4:
    func_0208c3bc(piVar5, 2);
    func_02090cf8(piVar5, 2);
    func_02090cf8(piVar5, 8);
    goto L_418;
L_31c:
    func_0208c3bc(piVar5, 2);
    func_02090cf8(piVar5, 2);
    func_02090cf8(piVar5, 8);
    func_02090cf8(piVar5, 1);
    uVar13 = 0;
    do {
        func_02096040(piVar5, 4, uVar13);
        func_02096040(piVar5, 5, uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 5);
    goto L_418;
L_390:
    func_0208c3bc(piVar5, 2);
    func_02090cf8(piVar5, 2);
    func_02090cf8(piVar5, 3);
    func_02090cf8(piVar5, 11);
    func_02090cf8(piVar5, 13);
    func_02090cf8(piVar5, 8);
    goto L_418;
L_3dc:
    func_0208c3bc(piVar5, 2);
    func_02090cf8(piVar5, 2);
    func_02090cf8(piVar5, 3);
    func_02090cf8(piVar5, 11);
    func_02090cf8(piVar5, 8);
L_418:
    func_020aa760(piVar5);
    psVar6        = func_020a6bc4(piVar5, param_1);
    data_02159288 = psVar6;
    if (*(u16 *) data_02159290 == 7) {
        func_0209a888(piVar5, ((Unk1 *) psVar6)->unk_1c, 0x74f8);
    }
    func_020b2954(piVar5);
    func_020075c8(piVar5);
    puVar11 = data_02159290;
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
    func_020fe0b4(1, piVar5);
    goto L_5a48;
L_52c:
    func_020fe0b4(5, piVar5);
    func_02107fec(7);
    goto L_5a48;
L_544:
    if (*(s16 *) data_02159288 == 0) {
        func_020fe0b4(8, piVar5);
        func_02109344();
        func_02108ab0();
        goto L_5a48;
    }
    func_020fe0b4(7, piVar5);
    func_02107fec(16);
    ((Unk2 *) data_0215bca8)->unk_5030 = 1;
    goto L_5a48;
L_59c:
    func_020fe0b4(6, piVar5);
    func_02107fec(19);
    goto L_5a48;
L_5b4:
    func_020b1d5c(piVar5, (u32) (s16) ((Unk3 *) puVar11)->unk_06, (u32) (s16) * (s16 *) data_02159288);
    goto L_5a48;
L_5d0:
    func_020fe0b4(5, piVar5);
    func_02107fec(15);
    goto L_5a48;
L_5e8:
    func_020fe0b4(0, piVar5);
    func_021080a8();
    func_02109344();
    goto L_5a48;
L_600:
    func_020fe0b4(0, piVar5);
    func_0210803c();
    ((Unk2 *) data_0215bca8)->unk_5030 = 1;
    goto L_5a48;
L_628:
    func_020fe0b4(3, piVar5);
    func_02107ed8();
    func_02109344();
    goto L_5a48;
L_640:
    func_020fe0b4(12, piVar5);
    func_02107ebc();
    func_02109344();
    goto L_5a48;
L_658:
    func_020fe0b4(15, piVar5);
    goto L_5a48;
L_668:
    func_020fe0b4(11, piVar5);
    func_02109344();
    ((Unk2 *) data_0215bca8)->unk_5030 = 1;
    func_02109010();
    goto L_5a48;
L_694:
    func_020fe0b4(4, piVar5);
    func_021082d4();
    goto L_5a48;
L_6a8:
    func_020fe0b4(14, piVar5);
    func_021082d4();
    goto L_5a48;
L_6bc:
    func_020fe0b4(10, piVar5);
    func_02107cd8();
    goto L_5a48;
L_6d0:
    func_020fe0b4(9, piVar5);
    func_02107cb8();
    goto L_5a48;
L_6e4:
    func_020fe0b4(0, piVar5);
    goto L_5a48;
L_6f4:
    func_020fe0b4(0, piVar5);
    func_0210803c();
    ((Unk2 *) data_0215bca8)->unk_5030 = 1;
    ((Unk2 *) data_0215bca8)->unk_5034 = 1;
    goto L_5a48;
L_728:
    func_020fe0b4(0, piVar5);
    func_0210803c();
    ((Unk2 *) data_0215bca8)->unk_5030 = 1;
    ((Unk2 *) data_0215bca8)->unk_5034 = 1;
    goto L_5a48;
L_75c:
    func_020fe0b4(0, piVar5);
    func_0210803c();
    goto L_5a48;
L_770:
    func_020fe0b4(0, piVar5);
    func_021082d4();
L_5a48:
    if (data_0215bca8 != 0) {
        func_020fc8f4(((Unk4 *) data_02159288)->unk_0c);
        func_020fc8dc(((Unk4 *) data_02159288)->unk_10);
    }
    func_020aa6d0();
    func_020b1cfc();
    if ((((Unk5 *) data_0215929c)->unk_04 & 1) == 0) {
        func_02099404();
    } else {
        ((Unk6 *) data_02158ec4)->unk_a8 = 0;
    }
    psVar6                           = func_020a62d8(piVar5);
    ((Unk4 *) data_02159288)->unk_08 = psVar6;
    if ((*(u16 *) data_02159290 == 9) || (*(u16 *) data_02159290 == 12)) {
        func_ov004_0216384c(piVar5);
        if (((Unk7 *) data_021592bc)->unk_04 != 0) {
            func_ov004_0215c3dc();
        }
        if ((*(s16 *) data_021592bc == 0) && (*(u16 *) data_02159290 != 12)) {
            func_ov004_0215bf34();
        }
    }
    func_020e9108(piVar5);
    func_020e8fe8(0);
    if (data_02141868 == 0x17) {
        iVar4  = func_ov005_02164d24();
        bVar14 = iVar4 != 0;
    } else {
        bVar14 = 0;
    }
    if (bVar14) {
        t16     = ((Obj *) data_02159290)->unk_10;
        loc1[0] = 0;
        loc1[1] = t16;
        func_02094078(loc1, 0xffffffff);
        func_ov005_021647e4((u32) ((Obj *) data_02159290)->unk_0e, (u32) ((Obj *) data_02159290)->unk_10);
    }
    func_020034bc(piVar5);
    if ((*(u16 *) data_02159290 & 0x8000) == 0) {
        func_0208ad40();
    }
    puVar11 = data_02159290;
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
    func_0209efec(31, 127);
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
    func_0209efec(31, 127);
    goto L_a38;
L_9e8:
    if (func_02093be0() != 0) {
        func_0209efec(31, 127);
    }
    goto L_a38;
L_a04:
    if (((Unk3 *) puVar11)->unk_12 != 0) {
        func_0209efec(31, 127);
    }
    goto L_a38;
L_a20:
    if (func_020a7ab8() >= 0) {
        func_0209efec(31, 127);
    }
L_a38:
    if (func_020ae7d0() != 0) {
        func_0209fc38(0, 70, 0);
    }
    goto L_b5c;
L_a58:
    sa = *(s16 *) (puVar11 + 20 * ((Unk3 *) puVar11)->unk_1c + 48);
    switch (sa) {
        case 2:
            func_0209fc38(35, 127, 0);
            break;
        case 1:
            func_0209fc38(36, 127, 0);
            break;
        case 0:
            func_0209fc38(34, 127, 0);
            break;
    }
    goto L_b5c;
L_abc:
    func_0209fc38(27, 127, 0);
    goto L_b5c;
L_ad0:
    func_0209fc38(5, 100, 0);
    func_020a0eb0(0, 100, 60);
    goto L_b5c;
L_af4:
    func_0209fbc0();
    func_020a0eb0(0, 110, 60);
    goto L_b5c;
L_b0c:
    func_0209fc38(5, 127, 0);
    func_020a0eb0(0, 80, 60);
    goto L_b5c;
L_b30:
    switch (((Unk3 *) puVar11)->unk_1a) {
        case 2:
            func_0209af18(1);
            break;
        case 3:
            func_0209af18(2);
            break;
    }
L_b5c:
    uVar13 = *(u16 *) data_02159290;
    if (uVar13 == 0) {
        uVar13 = (u32) func_020ae7bc();
    }
    ((void (*)(u32)) func_02005900)(uVar13);
}
