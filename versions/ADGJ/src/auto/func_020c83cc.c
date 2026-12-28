/* compiler: 1.2/base */
/* func_020a52c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554b0;
extern u32 func_0213de78[];
extern u8 *data_021554e8;
extern u8 *data_02156a18;
extern u8 *data_021554dc;
extern u32 data_02146414;

extern u32 func_02002dec(void);
extern u8 *func_02002de4(u32 a);
extern void func_02107090(u32 a, u32 b);
extern void func_02006850(u8 *p, u16 *q);
extern void func_0200684c(u8 *p, u32 a);
extern void func_0200668c(u32 a, u32 b);
extern void func_02006848(u8 *p, u32 a);
extern void func_0200665c(u32 a);
extern void func_02006844(u8 *p, u32 a);
extern void func_02006658(u32 a, u32 b, u32 c);
extern void func_020fc3d4(u8 *p, u32 k);
extern void func_021006f4(u8 *p, u32 k);
extern void func_021057d0(u8 *p, u32 a, u32 b);
extern void func_020cd2d8(u8 *p);
extern u8 *func_020c9a50(u8 *p, u8 *q);
extern void func_02109f50(u8 *p, u32 a, u32 b);
extern void func_020d5338(u8 *p);
extern void func_02007434(u8 *p);
extern void func_020dfeac(u32 k, u8 *p);
extern void func_020e8f9c(u32 k);
extern void func_020ea240(void);
extern void func_020e99f8(void);
extern void func_020e8fe8(void);
extern void func_020e9050(void);
extern void func_020e8e9c(void);
extern void func_020e8e80(void);
extern void func_020e9f0c(void);
extern void func_020e9264(void);
extern void func_020e8cc4(void);
extern void func_020e8ca4(void);
extern void func_020d4740(u8 *p, u32 a, u32 b);
extern void func_020de734(u32 a);
extern void func_020de720(u32 a);
extern void func_020cd248(void);
extern void func_020d46e0(void);
extern void func_02108a88(void);
extern u8 *func_020c918c(u8 *p);
extern void func_ov003_0215e3a8(u8 *p);
extern void func_ov003_02156fdc(void);
extern void func_ov003_02156b34(void);
extern void func_02110c20(u8 *p);
extern void func_02110b00(u32 a);
extern s32 func_ov004_0215fbc8(void);
extern void func_0210381c(s16 *p, u32 a);
extern void func_ov004_0215f688(u32 a, u32 b);
extern void func_02003448(u8 *p);
extern void func_020fb2b4(void);
extern void func_0200c1f4(u32 a, u32 b);
extern s32 func_020ca850(void);
extern s32 func_02103388(void);
extern s32 func_020d11e8(void);
extern void func_0200ce00(u32 a, u32 b, u32 c);
extern void func_0200e030(u32 a, u32 b, u32 c);
extern void func_0200cd88(void);
extern void func_02008288(u32 a);
extern u64 func_020d11d4(void);
extern void func_0200588c(void);
extern void func_0200682c(void);
extern void func_02006828(void);
extern void func_020ca038(void);
extern void func_02006764(void);
extern void func_020066c0(void);
extern void func_020c9fe4(void);

void func_020c83cc(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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

    iVar4  = func_02002dec();
    piVar5 = func_02002de4(iVar4);
    if (*(u16 *) (data_021554b0 + 2) != 0xffff) {
        func_02107090(*(u16 *) (data_021554b0 + 2), 0xffff);
    }
    loc0[0] = 8;
    loc0[1] = 0;
    func_02006850(piVar5, loc0);
    func_0200684c(piVar5, 18);
    func_0200668c(0, (u32) func_0200682c);
    func_0200668c(1, (u32) func_02006828);
    func_0200668c(2, (u32) func_020ca038);
    func_0200668c(3, (u32) func_02006764);
    func_0200668c(4, (u32) func_020066c0);
    func_0200668c(15, (u32) func_020c9fe4);
    func_0200668c(17, (u32) func_0213de78);
    func_02006848(piVar5, 20);
    uVar13 = 0;
    do {
        func_0200665c(uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 20);
    func_02006844(piVar5, 10);
    uVar13 = 0;
    do {
        func_02006658(uVar13, func_0213de78[uVar13], uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 10);
    sv = (s32) * (u16 *) data_021554b0;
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
    func_020fc3d4(piVar5, 1);
    goto L_418;
L_1d8:
    func_020fc3d4(piVar5, 5);
    goto L_418;
L_1e8:
    func_021006f4(piVar5, 4);
    func_021006f4(piVar5, 13);
    func_020fc3d4(piVar5, 3);
    goto L_418;
L_210:
    func_021006f4(piVar5, 6);
    func_021006f4(piVar5, 13);
    func_020fc3d4(piVar5, 7);
    goto L_418;
L_238:
    func_021006f4(piVar5, 5);
    func_021006f4(piVar5, 10);
    func_021006f4(piVar5, 13);
    func_020fc3d4(piVar5, 8);
    goto L_418;
L_26c:
    func_021006f4(piVar5, 9);
    func_021006f4(piVar5, 3);
    func_020fc3d4(piVar5, 2);
    goto L_418;
L_294:
    func_021006f4(piVar5, 9);
    func_020fc3d4(piVar5, 2);
    goto L_418;
L_2b0:
    func_020fc3d4(piVar5, 2);
    goto L_418;
L_2c0:
    func_021006f4(piVar5, 2);
    func_021006f4(piVar5, 7);
    func_021006f4(piVar5, 3);
    func_021006f4(piVar5, 13);
    goto L_418;
L_2f4:
    func_020fc3d4(piVar5, 2);
    func_021006f4(piVar5, 2);
    func_021006f4(piVar5, 8);
    goto L_418;
L_31c:
    func_020fc3d4(piVar5, 2);
    func_021006f4(piVar5, 2);
    func_021006f4(piVar5, 8);
    func_021006f4(piVar5, 1);
    uVar13 = 0;
    do {
        func_021057d0(piVar5, 4, uVar13);
        func_021057d0(piVar5, 5, uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 5);
    goto L_418;
L_390:
    func_020fc3d4(piVar5, 2);
    func_021006f4(piVar5, 2);
    func_021006f4(piVar5, 3);
    func_021006f4(piVar5, 11);
    func_021006f4(piVar5, 13);
    func_021006f4(piVar5, 8);
    goto L_418;
L_3dc:
    func_020fc3d4(piVar5, 2);
    func_021006f4(piVar5, 2);
    func_021006f4(piVar5, 3);
    func_021006f4(piVar5, 11);
    func_021006f4(piVar5, 8);
L_418:
    func_020cd2d8(piVar5);
    psVar6        = func_020c9a50(piVar5, param_1);
    data_021554e8 = psVar6;
    if (*(u16 *) data_021554b0 == 7) {
        func_02109f50(piVar5, *(u32 *) (psVar6 + 0x1c), 0x74f8);
    }
    func_020d5338(piVar5);
    func_02007434(piVar5);
    puVar11 = data_021554b0;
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
    func_020dfeac(1, piVar5);
    goto L_5a48;
L_52c:
    func_020dfeac(5, piVar5);
    func_020e8f9c(7);
    goto L_5a48;
L_544:
    if (*(s16 *) data_021554e8 == 0) {
        func_020dfeac(8, piVar5);
        func_020ea240();
        func_020e99f8();
        goto L_5a48;
    }
    func_020dfeac(7, piVar5);
    func_020e8f9c(16);
    *(u32 *) (data_02156a18 + 0x5030) = 1;
    goto L_5a48;
L_59c:
    func_020dfeac(6, piVar5);
    func_020e8f9c(19);
    goto L_5a48;
L_5b4:
    func_020d4740(piVar5, (u32) (s16) * (s16 *) (puVar11 + 6), (u32) (s16) * (s16 *) data_021554e8);
    goto L_5a48;
L_5d0:
    func_020dfeac(5, piVar5);
    func_020e8f9c(15);
    goto L_5a48;
L_5e8:
    func_020dfeac(0, piVar5);
    func_020e9050();
    func_020ea240();
    goto L_5a48;
L_600:
    func_020dfeac(0, piVar5);
    func_020e8fe8();
    *(u32 *) (data_02156a18 + 0x5030) = 1;
    goto L_5a48;
L_628:
    func_020dfeac(3, piVar5);
    func_020e8e9c();
    func_020ea240();
    goto L_5a48;
L_640:
    func_020dfeac(12, piVar5);
    func_020e8e80();
    func_020ea240();
    goto L_5a48;
L_658:
    func_020dfeac(15, piVar5);
    goto L_5a48;
L_668:
    func_020dfeac(11, piVar5);
    func_020ea240();
    *(u32 *) (data_02156a18 + 0x5030) = 1;
    func_020e9f0c();
    goto L_5a48;
L_694:
    func_020dfeac(4, piVar5);
    func_020e9264();
    goto L_5a48;
L_6a8:
    func_020dfeac(14, piVar5);
    func_020e9264();
    goto L_5a48;
L_6bc:
    func_020dfeac(10, piVar5);
    func_020e8cc4();
    goto L_5a48;
L_6d0:
    func_020dfeac(9, piVar5);
    func_020e8ca4();
    goto L_5a48;
L_6e4:
    func_020dfeac(0, piVar5);
    goto L_5a48;
L_6f4:
    func_020dfeac(0, piVar5);
    func_020e8fe8();
    *(u32 *) (data_02156a18 + 0x5030) = 1;
    *(u32 *) (data_02156a18 + 0x5034) = 1;
    goto L_5a48;
L_728:
    func_020dfeac(0, piVar5);
    func_020e8fe8();
    *(u32 *) (data_02156a18 + 0x5030) = 1;
    *(u32 *) (data_02156a18 + 0x5034) = 1;
    goto L_5a48;
L_75c:
    func_020dfeac(0, piVar5);
    func_020e8fe8();
    goto L_5a48;
L_770:
    func_020dfeac(0, piVar5);
    func_020e9264();
L_5a48:
    if (data_02156a18 != 0) {
        func_020de734(*(u32 *) (data_021554e8 + 0xc));
        func_020de720(*(u32 *) (data_021554e8 + 0x10));
    }
    func_020cd248();
    func_020d46e0();
    if ((*(u16 *) (data_021554dc + 4) & 1) == 0) {
        func_02108a88();
    } else {
        *(u32 *) (data_02146414 + 0xa8) = 0;
    }
    psVar6                       = func_020c918c(piVar5);
    *(u8 **) (data_021554e8 + 8) = psVar6;
    if ((*(u16 *) data_021554b0 == 9) || (*(u16 *) data_021554b0 == 12)) {
        func_ov003_0215e3a8(piVar5);
        if (*(s16 *) (data_021554dc + 4) != 0) {
            func_ov003_02156fdc();
        }
        if ((*(s16 *) data_021554dc == 0) && (*(u16 *) data_021554b0 != 12)) {
            func_ov003_02156b34();
        }
    }
    func_02110c20(piVar5);
    func_02110b00(0);
    if (data_02146414 == 0x17) {
        iVar4  = func_ov004_0215fbc8();
        bVar14 = iVar4 != 0;
    } else {
        bVar14 = 0;
    }
    if (bVar14) {
        t16     = *(s16 *) (data_021554b0 + 16);
        loc1[0] = 0;
        loc1[1] = t16;
        func_0210381c(loc1, 0xffffffff);
        func_ov004_0215f688((u32) * (s16 *) (data_021554b0 + 14), (u32) * (s16 *) (data_021554b0 + 16));
    }
    func_02003448(piVar5);
    if ((*(u16 *) data_021554b0 & 0x8000) == 0) {
        func_020fb2b4();
    }
    puVar11 = data_021554b0;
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
    func_0200c1f4(31, 127);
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
    func_0200c1f4(31, 127);
    goto L_a38;
L_9e8:
    if (func_02103388() != 0) {
        func_0200c1f4(31, 127);
    }
    goto L_a38;
L_a04:
    if (*(s16 *) (puVar11 + 18) != 0) {
        func_0200c1f4(31, 127);
    }
    goto L_a38;
L_a20:
    if (func_020ca850() >= 0) {
        func_0200c1f4(31, 127);
    }
L_a38:
    if (func_020d11e8() != 0) {
        func_0200ce00(0, 70, 0);
    }
    goto L_b5c;
L_a58:
    sa = *(s16 *) (puVar11 + 20 * *(s16 *) (puVar11 + 28) + 48);
    switch (sa) {
        case 2:
            func_0200ce00(35, 127, 0);
            break;
        case 1:
            func_0200ce00(36, 127, 0);
            break;
        case 0:
            func_0200ce00(34, 127, 0);
            break;
    }
    goto L_b5c;
L_abc:
    func_0200ce00(27, 127, 0);
    goto L_b5c;
L_ad0:
    func_0200ce00(5, 100, 0);
    func_0200e030(0, 100, 60);
    goto L_b5c;
L_af4:
    func_0200cd88();
    func_0200e030(0, 110, 60);
    goto L_b5c;
L_b0c:
    func_0200ce00(5, 127, 0);
    func_0200e030(0, 80, 60);
    goto L_b5c;
L_b30:
    switch (*(s16 *) (puVar11 + 26)) {
        case 2:
            func_02008288(1);
            break;
        case 3:
            func_02008288(2);
            break;
    }
L_b5c:
    uVar13 = *(u16 *) data_021554b0;
    if (uVar13 == 0) {
        uVar13 = (u32) func_020d11d4();
    }
    ((void (*)(u32)) func_0200588c)(uVar13);
    return;
}
