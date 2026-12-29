/* compiler: 1.2/base */
/* func_020a52c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215b87c;
extern u32 data_02144acc[];
extern u8 *data_0215b874;
extern u8 *data_0215b8b4;
extern u8 *data_0215b888;
extern u8 *data_0215b864;
extern u8 *data_0215b8a8;
extern u32 data_021443e0;

extern u32 func_02002ed0(void);
extern u8 *func_02002ec8(u32 a);
extern void func_020be814(u32 a, u32 b);
extern void func_02006934(u8 *p, u16 *q);
extern void func_02006930(u8 *p, u32 a);
extern void func_02006770(u32 a, u32 b);
extern void func_0200692c(u8 *p, u32 a);
extern void func_02006740(u32 a);
extern void func_02006928(u8 *p, u32 a);
extern void func_0200673c(u32 a, u32 b, u32 c);
extern void func_020b30e0(u8 *p, u32 k);
extern void func_020b7a28(u8 *p, u32 k);
extern void func_020bce38(u8 *p, u32 a, u32 b);
extern void func_020c77ec(u8 *p);
extern u8 *func_020c3c50(u8 *p, u8 *q);
extern void func_020c16c4(u8 *p, u32 a, u32 b);
extern void func_020cf9e0(u8 *p);
extern void func_02007638(u8 *p);
extern void func_020dab18(u32 k, u8 *p);
extern void func_020e4a10(u32 k);
extern void func_020e5d68(void);
extern void func_020e54d4(void);
extern void func_020e4a60(void);
extern void func_020e4acc(void);
extern void func_020e48fc(void);
extern void func_020e48e0(void);
extern void func_020e5a34(void);
extern void func_020e4cf8(void);
extern void func_020e46fc(void);
extern void func_020e46dc(void);
extern void func_020cede8(u8 *p, u32 a, u32 b);
extern void func_020d9378(u32 a);
extern void func_020d9360(u32 a);
extern void func_020c775c(void);
extern void func_020ced88(void);
extern void func_020c0240(void);
extern u8 *func_020c3364(u8 *p);
extern void func_ov004_0216384c(u8 *p);
extern void func_ov004_0215c3dc(void);
extern void func_ov004_0215bf34(void);
extern void func_020fea20(u8 *p);
extern void func_020fe900(u32 a);
extern s32 func_ov005_02164d24(void);
extern void func_020badd4(s16 *p, u32 a);
extern void func_ov005_021647e4(u32 a, u32 b);
extern void func_0200352c(u8 *p);
extern void func_020b1a64(void);
extern void func_02115e9c(u32 a, u32 b);
extern s32 func_020c4b44(void);
extern s32 func_020ba93c(void);
extern s32 func_020cb85c(void);
extern void func_02116ae8(u32 a, u32 b, u32 c);
extern void func_02117d60(u32 a, u32 b, u32 c);
extern void func_02116a70(void);
extern void func_02111e5c(u32 a);
extern u64 func_020cb848(void);
extern void func_02005970(void);
extern void func_02006910(void);
extern void func_0200690c(void);
extern void func_020c4254(void);
extern void func_02006848(void);
extern void func_020067a4(void);
extern void func_020c4200(void);
extern void func_020c13e4(void);

void func_020c24f4(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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

    iVar4  = func_02002ed0();
    piVar5 = func_02002ec8(iVar4);
    if (*(u16 *) (data_0215b87c + 2) != 0xffff) {
        func_020be814(*(u16 *) (data_0215b87c + 2), 0xffff);
    }
    loc0[0] = 8;
    loc0[1] = 0;
    func_02006934(piVar5, loc0);
    func_02006930(piVar5, 18);
    func_02006770(0, (u32) func_02006910);
    func_02006770(1, (u32) func_0200690c);
    func_02006770(2, (u32) func_020c4254);
    func_02006770(3, (u32) func_02006848);
    func_02006770(4, (u32) func_020067a4);
    func_02006770(15, (u32) func_020c4200);
    func_02006770(17, (u32) func_020c13e4);
    func_0200692c(piVar5, 20);
    uVar13 = 0;
    do {
        func_02006740(uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 20);
    func_02006928(piVar5, 10);
    uVar13 = 0;
    do {
        func_0200673c(uVar13, data_02144acc[uVar13], uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 10);
    sv = (s32) * (u16 *) data_0215b87c;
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
    func_020b30e0(piVar5, 1);
    goto L_418;
L_1d8:
    func_020b30e0(piVar5, 5);
    goto L_418;
L_1e8:
    func_020b7a28(piVar5, 4);
    func_020b7a28(piVar5, 13);
    func_020b30e0(piVar5, 3);
    goto L_418;
L_210:
    func_020b7a28(piVar5, 6);
    func_020b7a28(piVar5, 13);
    func_020b30e0(piVar5, 7);
    goto L_418;
L_238:
    func_020b7a28(piVar5, 5);
    func_020b7a28(piVar5, 10);
    func_020b7a28(piVar5, 13);
    func_020b30e0(piVar5, 8);
    goto L_418;
L_26c:
    func_020b7a28(piVar5, 9);
    func_020b7a28(piVar5, 3);
    func_020b30e0(piVar5, 2);
    goto L_418;
L_294:
    func_020b7a28(piVar5, 9);
    func_020b30e0(piVar5, 2);
    goto L_418;
L_2b0:
    func_020b30e0(piVar5, 2);
    goto L_418;
L_2c0:
    func_020b7a28(piVar5, 2);
    func_020b7a28(piVar5, 7);
    func_020b7a28(piVar5, 3);
    func_020b7a28(piVar5, 13);
    goto L_418;
L_2f4:
    func_020b30e0(piVar5, 2);
    func_020b7a28(piVar5, 2);
    func_020b7a28(piVar5, 8);
    goto L_418;
L_31c:
    func_020b30e0(piVar5, 2);
    func_020b7a28(piVar5, 2);
    func_020b7a28(piVar5, 8);
    func_020b7a28(piVar5, 1);
    uVar13 = 0;
    do {
        func_020bce38(piVar5, 4, uVar13);
        func_020bce38(piVar5, 5, uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 5);
    goto L_418;
L_390:
    func_020b30e0(piVar5, 2);
    func_020b7a28(piVar5, 2);
    func_020b7a28(piVar5, 3);
    func_020b7a28(piVar5, 11);
    func_020b7a28(piVar5, 13);
    func_020b7a28(piVar5, 8);
    goto L_418;
L_3dc:
    func_020b30e0(piVar5, 2);
    func_020b7a28(piVar5, 2);
    func_020b7a28(piVar5, 3);
    func_020b7a28(piVar5, 11);
    func_020b7a28(piVar5, 8);
L_418:
    func_020c77ec(piVar5);
    psVar6        = func_020c3c50(piVar5, param_1);
    data_0215b874 = psVar6;
    if (*(u16 *) data_0215b87c == 7) {
        func_020c16c4(piVar5, *(u32 *) (psVar6 + 0x1c), 0x74f8);
    }
    func_020cf9e0(piVar5);
    func_02007638(piVar5);
    puVar11 = data_0215b87c;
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
    func_020dab18(1, piVar5);
    goto L_5a48;
L_52c:
    func_020dab18(5, piVar5);
    func_020e4a10(7);
    goto L_5a48;
L_544:
    if (*(s16 *) data_0215b874 == 0) {
        func_020dab18(8, piVar5);
        func_020e5d68();
        func_020e54d4();
        goto L_5a48;
    }
    func_020dab18(7, piVar5);
    func_020e4a10(16);
    *(u32 *) (data_0215b8b4 + 0x5034) = 1;
    goto L_5a48;
L_59c:
    func_020dab18(6, piVar5);
    func_020e4a10(19);
    goto L_5a48;
L_5b4:
    func_020cede8(piVar5, (u32) (s16) * (s16 *) (puVar11 + 6), (u32) (s16) * (s16 *) data_0215b874);
    goto L_5a48;
L_5d0:
    func_020dab18(5, piVar5);
    func_020e4a10(15);
    goto L_5a48;
L_5e8:
    func_020dab18(0, piVar5);
    func_020e4acc();
    func_020e5d68();
    goto L_5a48;
L_600:
    func_020dab18(0, piVar5);
    func_020e4a60();
    *(u32 *) (data_0215b8b4 + 0x5034) = 1;
    goto L_5a48;
L_628:
    func_020dab18(3, piVar5);
    func_020e48fc();
    func_020e5d68();
    goto L_5a48;
L_640:
    func_020dab18(12, piVar5);
    func_020e48e0();
    func_020e5d68();
    goto L_5a48;
L_658:
    func_020dab18(15, piVar5);
    goto L_5a48;
L_668:
    func_020dab18(11, piVar5);
    func_020e5d68();
    *(u32 *) (data_0215b8b4 + 0x5034) = 1;
    func_020e5a34();
    goto L_5a48;
L_694:
    func_020dab18(4, piVar5);
    func_020e4cf8();
    goto L_5a48;
L_6a8:
    func_020dab18(14, piVar5);
    func_020e4cf8();
    goto L_5a48;
L_6bc:
    func_020dab18(10, piVar5);
    func_020e46fc();
    goto L_5a48;
L_6d0:
    func_020dab18(9, piVar5);
    func_020e46dc();
    goto L_5a48;
L_6e4:
    func_020dab18(0, piVar5);
    goto L_5a48;
L_6f4:
    func_020dab18(0, piVar5);
    func_020e4a60();
    *(u32 *) (data_0215b8b4 + 0x5034) = 1;
    *(u32 *) (data_0215b8b4 + 0x5038) = 1;
    goto L_5a48;
L_728:
    func_020dab18(0, piVar5);
    func_020e4a60();
    *(u32 *) (data_0215b8b4 + 0x5034) = 1;
    *(u32 *) (data_0215b8b4 + 0x5038) = 1;
    goto L_5a48;
L_75c:
    func_020dab18(0, piVar5);
    func_020e4a60();
    goto L_5a48;
L_770:
    func_020dab18(0, piVar5);
    func_020e4cf8();
L_5a48:
    if (data_0215b8b4 != 0) {
        func_020d9378(*(u32 *) (data_0215b874 + 0xc));
        func_020d9360(*(u32 *) (data_0215b874 + 0x10));
    }
    func_020c775c();
    func_020ced88();
    if ((*(u16 *) (data_0215b888 + 4) & 1) == 0) {
        func_020c0240();
    } else {
        *(u32 *) (data_0215b864 + 0xa8) = 0;
    }
    psVar6                       = func_020c3364(piVar5);
    *(u8 **) (data_0215b874 + 8) = psVar6;
    if ((*(u16 *) data_0215b87c == 9) || (*(u16 *) data_0215b87c == 12)) {
        func_ov004_0216384c(piVar5);
        if (*(s16 *) (data_0215b8a8 + 4) != 0) {
            func_ov004_0215c3dc();
        }
        if ((*(s16 *) data_0215b8a8 == 0) && (*(u16 *) data_0215b87c != 12)) {
            func_ov004_0215bf34();
        }
    }
    func_020fea20(piVar5);
    func_020fe900(0);
    if (data_021443e0 == 0x17) {
        iVar4  = func_ov005_02164d24();
        bVar14 = iVar4 != 0;
    } else {
        bVar14 = 0;
    }
    if (bVar14) {
        t16     = *(s16 *) (data_0215b87c + 16);
        loc1[0] = 0;
        loc1[1] = t16;
        func_020badd4(loc1, 0xffffffff);
        func_ov005_021647e4((u32) * (s16 *) (data_0215b87c + 14), (u32) * (s16 *) (data_0215b87c + 16));
    }
    func_0200352c(piVar5);
    if ((*(u16 *) data_0215b87c & 0x8000) == 0) {
        func_020b1a64();
    }
    puVar11 = data_0215b87c;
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
    func_02115e9c(31, 127);
    goto L_b5c;
L_988:
    switch (*(s16 *) (puVar11 + 12)) {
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
    func_02115e9c(31, 127);
    goto L_a38;
L_9e8:
    if (func_020ba93c() != 0) {
        func_02115e9c(31, 127);
    }
    goto L_a38;
L_a04:
    if (*(s16 *) (puVar11 + 18) != 0) {
        func_02115e9c(31, 127);
    }
    goto L_a38;
L_a20:
    if (func_020c4b44() >= 0) {
        func_02115e9c(31, 127);
    }
L_a38:
    if (func_020cb85c() != 0) {
        func_02116ae8(0, 70, 0);
    }
    goto L_b5c;
L_a58:
    sa = *(s16 *) (puVar11 + 20 * *(s16 *) (puVar11 + 28) + 48);
    switch (sa) {
        case 2:
            func_02116ae8(35, 127, 0);
            break;
        case 1:
            func_02116ae8(36, 127, 0);
            break;
        case 0:
            func_02116ae8(34, 127, 0);
            break;
    }
    goto L_b5c;
L_abc:
    func_02116ae8(27, 127, 0);
    goto L_b5c;
L_ad0:
    func_02116ae8(5, 100, 0);
    func_02117d60(0, 100, 60);
    goto L_b5c;
L_af4:
    func_02116a70();
    func_02117d60(0, 110, 60);
    goto L_b5c;
L_b0c:
    func_02116ae8(5, 127, 0);
    func_02117d60(0, 80, 60);
    goto L_b5c;
L_b30:
    switch (*(s16 *) (puVar11 + 26)) {
        case 2:
            func_02111e5c(1);
            break;
        case 3:
            func_02111e5c(2);
            break;
    }
L_b5c:
    uVar13 = *(u16 *) data_0215b87c;
    if (uVar13 == 0) {
        uVar13 = (u32) func_020cb848();
    }
    ((void (*)(u32)) func_02005970)(uVar13);
    return;
}
