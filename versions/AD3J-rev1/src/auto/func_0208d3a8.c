/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02105670 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213b9fc[];

typedef struct {
    u8 pad_0[0x4];
    s16 unk_04;
} Unk7;

typedef struct {
    u8 pad_0[0xa8];
    u32 unk_a8;
} Unk6;

typedef struct {
    u8 pad_0[0x4];
    u16 unk_04;
} Unk5;

typedef struct {
    u8 pad_0[0x8];
    u8 *unk_08;
    u32 unk_0c;
    u32 unk_10;
} Unk4;

typedef struct {
    u8 pad_0[0x6];
    s16 unk_06;
    u8 pad_8[0x4];
    s16 unk_0c;
    u8 pad_e[0x4];
    s16 unk_12;
    u8 pad_14[0x6];
    s16 unk_1a;
    s16 unk_1c;
} Unk3;

typedef struct {
    u8 pad_0[0x3ca0];
    u32 unk_3ca0;
    u32 unk_3ca4;
    u8 pad_3ca8[0x1390];
} Unk2;

typedef struct {
    u8 pad_0[0x1c];
    u32 unk_1c;
} Unk1;

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
    u8 pad_4[0xa];
    s16 unk_0e;
    s16 unk_10;
} Obj;

extern u8 *data_02153708;
extern u8 *data_02153700;
extern u8 *data_02153740;
extern u8 *data_02153714;
extern u8 *data_02154c70;
extern u8 *data_02153734;
extern u32 data_021440d4;

extern u32 func_02002dec(void);
extern u8 *func_02002de4(u32 a);
extern void func_020cd268(u32 a, u32 b);
extern void func_02006850(u8 *p, u16 *q);
extern void func_0200684c(u8 *p, u32 a);
extern void func_0200668c(u32 a, u32 b);
extern void func_02006848(u8 *p, u32 a);
extern void func_0200665c(u32 a);
extern void func_02006844(u8 *p, u32 a);
extern void func_02006658(u32 a, u32 b, u32 c);
extern void func_020c2274(u8 *p, u32 k);
extern void func_020c67a8(u8 *p, u32 k);
extern void func_020cb908(u8 *p, u32 a, u32 b);
extern void func_020924ac(u8 *p);
extern u8 *func_0208ead8(u8 *p, u8 *q);
extern void func_020d00e4(u8 *p, u32 a, u32 b);
extern void func_0209a5fc(u8 *p);
extern void func_02007554(u8 *p);
extern void func_020a54d4(u32 k, u8 *p);
extern void func_020ae8ec(u32 k);
extern void func_020afc00(void);
extern void func_020af348(void);
extern void func_020ae938(void);
extern void func_020ae9a0(void);
extern void func_020ae7ec(void);
extern void func_020ae7d0(void);
extern void func_020af8cc(void);
extern void func_020aebb4(void);
extern void func_020ae614(void);
extern void func_020ae5f4(void);
extern void func_02099a04(u8 *p, u32 a, u32 b);
extern void func_020a3d68(u32 a);
extern void func_020a3d54(u32 a);
extern void func_0209241c(void);
extern void func_020999a4(void);
extern void func_020cec60(void);
extern u8 *func_0208e1ec(u8 *p);
extern void func_ov003_0215f568(u8 *p);
extern void func_ov003_0215819c(void);
extern void func_ov003_02157cf4(void);
extern void func_020d6db8(u8 *p);
extern void func_020d6c98(u32 a);
extern s32 func_ov004_02160d88(void);
extern void func_020c99e4(s16 *p, u32 a);
extern void func_ov004_02160848(u32 a, u32 b);
extern void func_02003448(u8 *p);
extern void func_020c1154(void);
extern void func_020edc7c(u32 a, u32 b);
extern s32 func_0208f8f4(void);
extern s32 func_020c9550(void);
extern s32 func_020964b8(void);
extern void func_020ee8c8(u32 a, u32 b, u32 c);
extern void func_020efb24(u32 a, u32 b, u32 c);
extern void func_020ee850(void);
extern void func_020e9d10(u32 a);
extern u64 func_020964a4(void);
extern void func_0200588c(void);
extern void func_0200682c(void);
extern void func_02006828(void);
extern void func_0208f0dc(void);
extern void func_02006764(void);
extern void func_020066c0(void);
extern void func_0208f088(void);
extern void func_020cfe04(void);

void func_0208d3a8(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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
    if (((Obj *) data_02153708)->unk_02 != 0xffff) {
        func_020cd268(((Obj *) data_02153708)->unk_02, 0xffff);
    }
    loc0[0] = 8;
    loc0[1] = 0;
    func_02006850(piVar5, loc0);
    func_0200684c(piVar5, 18);
    func_0200668c(0, (u32) func_0200682c);
    func_0200668c(1, (u32) func_02006828);
    func_0200668c(2, (u32) func_0208f0dc);
    func_0200668c(3, (u32) func_02006764);
    func_0200668c(4, (u32) func_020066c0);
    func_0200668c(15, (u32) func_0208f088);
    func_0200668c(17, (u32) func_020cfe04);
    func_02006848(piVar5, 20);
    uVar13 = 0;
    do {
        func_0200665c(uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 20);
    func_02006844(piVar5, 10);
    uVar13 = 0;
    do {
        func_02006658(uVar13, data_0213b9fc[uVar13], uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 10);
    sv = (s32) * (u16 *) data_02153708;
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
    func_020c2274(piVar5, 1);
    goto L_418;
L_1d8:
    func_020c2274(piVar5, 5);
    goto L_418;
L_1e8:
    func_020c67a8(piVar5, 4);
    func_020c67a8(piVar5, 13);
    func_020c2274(piVar5, 3);
    goto L_418;
L_210:
    func_020c67a8(piVar5, 6);
    func_020c67a8(piVar5, 13);
    func_020c2274(piVar5, 7);
    goto L_418;
L_238:
    func_020c67a8(piVar5, 5);
    func_020c67a8(piVar5, 10);
    func_020c67a8(piVar5, 13);
    func_020c2274(piVar5, 8);
    goto L_418;
L_26c:
    func_020c67a8(piVar5, 9);
    func_020c67a8(piVar5, 3);
    func_020c2274(piVar5, 2);
    goto L_418;
L_294:
    func_020c67a8(piVar5, 9);
    func_020c2274(piVar5, 2);
    goto L_418;
L_2b0:
    func_020c2274(piVar5, 2);
    goto L_418;
L_2c0:
    func_020c67a8(piVar5, 2);
    func_020c67a8(piVar5, 7);
    func_020c67a8(piVar5, 3);
    func_020c67a8(piVar5, 13);
    goto L_418;
L_2f4:
    func_020c2274(piVar5, 2);
    func_020c67a8(piVar5, 2);
    func_020c67a8(piVar5, 8);
    goto L_418;
L_31c:
    func_020c2274(piVar5, 2);
    func_020c67a8(piVar5, 2);
    func_020c67a8(piVar5, 8);
    func_020c67a8(piVar5, 1);
    uVar13 = 0;
    do {
        func_020cb908(piVar5, 4, uVar13);
        func_020cb908(piVar5, 5, uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 5);
    goto L_418;
L_390:
    func_020c2274(piVar5, 2);
    func_020c67a8(piVar5, 2);
    func_020c67a8(piVar5, 3);
    func_020c67a8(piVar5, 11);
    func_020c67a8(piVar5, 13);
    goto L_418;
L_3dc:
    func_020c2274(piVar5, 2);
    func_020c67a8(piVar5, 2);
    func_020c67a8(piVar5, 3);
    func_020c67a8(piVar5, 11);
L_418:
    func_020924ac(piVar5);
    psVar6        = func_0208ead8(piVar5, param_1);
    data_02153700 = psVar6;
    if (*(u16 *) data_02153708 == 7) {
        func_020d00e4(piVar5, ((Unk1 *) psVar6)->unk_1c, 0x74f8);
    }
    func_0209a5fc(piVar5);
    func_02007554(piVar5);
    puVar11 = data_02153708;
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
    func_020a54d4(1, piVar5);
    goto L_5a48;
L_52c:
    func_020a54d4(5, piVar5);
    func_020ae8ec(7);
    goto L_5a48;
L_544:
    if (*(s16 *) data_02153700 == 0) {
        func_020a54d4(8, piVar5);
        func_020afc00();
        func_020af348();
        goto L_5a48;
    }
    func_020a54d4(7, piVar5);
    func_020ae8ec(16);
    ((Unk2 *) data_02153740)->unk_3ca0 = 1;
    goto L_5a48;
L_59c:
    func_020a54d4(6, piVar5);
    func_020ae8ec(19);
    goto L_5a48;
L_5b4:
    func_02099a04(piVar5, (u32) (s16) ((Unk3 *) puVar11)->unk_06, (u32) (s16) * (s16 *) data_02153700);
    goto L_5a48;
L_5d0:
    func_020a54d4(5, piVar5);
    func_020ae8ec(15);
    goto L_5a48;
L_5e8:
    func_020a54d4(0, piVar5);
    func_020ae9a0();
    func_020afc00();
    goto L_5a48;
L_600:
    func_020a54d4(0, piVar5);
    func_020ae938();
    goto L_5a48;
L_628:
    func_020a54d4(3, piVar5);
    func_020ae7ec();
    func_020afc00();
    goto L_5a48;
L_640:
    func_020a54d4(12, piVar5);
    func_020ae7d0();
    func_020afc00();
    goto L_5a48;
L_658:
    func_020a54d4(15, piVar5);
    goto L_5a48;
L_668:
    func_020a54d4(11, piVar5);
    func_020afc00();
    ((Unk2 *) data_02153740)->unk_3ca0 = 1;
    func_020af8cc();
    goto L_5a48;
L_694:
    func_020a54d4(4, piVar5);
    func_020aebb4();
    goto L_5a48;
L_6a8:
    func_020a54d4(14, piVar5);
    func_020aebb4();
    goto L_5a48;
L_6bc:
    func_020a54d4(10, piVar5);
    func_020ae614();
    goto L_5a48;
L_6d0:
    func_020a54d4(9, piVar5);
    func_020ae5f4();
    goto L_5a48;
L_6e4:
    func_020a54d4(0, piVar5);
    goto L_5a48;
L_6f4:
    func_020a54d4(0, piVar5);
    func_020ae938();
    ((Unk2 *) data_02153740)->unk_3ca0 = 1;
    ((Unk2 *) data_02153740)->unk_3ca4 = 1;
    goto L_5a48;
L_728:
    func_020a54d4(0, piVar5);
    func_020ae938();
    ((Unk2 *) data_02153740)->unk_3ca0 = 1;
    ((Unk2 *) data_02153740)->unk_3ca4 = 1;
    goto L_5a48;
L_75c:
    func_020a54d4(0, piVar5);
    func_020ae938();
    goto L_5a48;
L_770:
    func_020a54d4(0, piVar5);
    func_020aebb4();
L_5a48:
    if (data_02153740 != 0) {
        func_020a3d68(((Unk4 *) data_02153700)->unk_0c);
        func_020a3d54(((Unk4 *) data_02153700)->unk_10);
    }
    func_0209241c();
    func_020999a4();
    if ((((Unk5 *) data_02153714)->unk_04 & 1) == 0) {
        func_020cec60();
    } else {
        ((Unk6 *) data_02154c70)->unk_a8 = 0;
    }
    psVar6                           = func_0208e1ec(piVar5);
    ((Unk4 *) data_02153700)->unk_08 = psVar6;
    if ((*(u16 *) data_02153708 == 9) || (*(u16 *) data_02153708 == 12)) {
        func_ov003_0215f568(piVar5);
        if (((Unk7 *) data_02153734)->unk_04 != 0) {
            func_ov003_0215819c();
        }
        if ((*(s16 *) data_02153734 == 0) && (*(u16 *) data_02153708 != 12)) {
            func_ov003_02157cf4();
        }
    }
    func_020d6db8(piVar5);
    func_020d6c98(0);
    if (data_021440d4 == 0x17) {
        iVar4  = func_ov004_02160d88();
        bVar14 = iVar4 != 0;
    } else {
        bVar14 = 0;
    }
    if (bVar14) {
        t16     = ((Obj *) data_02153708)->unk_10;
        loc1[0] = 0;
        loc1[1] = t16;
        func_020c99e4(loc1, 0xffffffff);
        func_ov004_02160848((u32) ((Obj *) data_02153708)->unk_0e, (u32) ((Obj *) data_02153708)->unk_10);
    }
    func_02003448(piVar5);
    if ((*(u16 *) data_02153708 & 0x8000) == 0) {
        func_020c1154();
    }
    puVar11 = data_02153708;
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
    func_020edc7c(31, 127);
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
    func_020edc7c(31, 127);
    goto L_a38;
L_9e8:
    if (func_020c9550() != 0) {
        func_020edc7c(31, 127);
    }
    goto L_a38;
L_a04:
    if (((Unk3 *) puVar11)->unk_12 != 0) {
        func_020edc7c(31, 127);
    }
    goto L_a38;
L_a20:
    if (func_0208f8f4() >= 0) {
        func_020edc7c(31, 127);
    }
L_a38:
    if (func_020964b8() != 0) {
        func_020ee8c8(0, 70, 0);
    }
    goto L_b5c;
L_a58:
    sa = *(s16 *) (puVar11 + 20 * ((Unk3 *) puVar11)->unk_1c + 48);
    switch (sa) {
        case 2:
            func_020ee8c8(35, 127, 0);
            break;
        case 1:
            func_020ee8c8(36, 127, 0);
            break;
        case 0:
            func_020ee8c8(34, 127, 0);
            break;
    }
    goto L_b5c;
L_abc:
    func_020ee8c8(27, 127, 0);
    goto L_b5c;
L_ad0:
    func_020ee8c8(5, 100, 0);
    func_020efb24(0, 100, 60);
    goto L_b5c;
L_af4:
    func_020ee850();
    func_020efb24(0, 110, 60);
    goto L_b5c;
L_b0c:
    func_020ee8c8(5, 127, 0);
    func_020efb24(0, 80, 60);
    goto L_b5c;
L_b30:
    switch (((Unk3 *) puVar11)->unk_1a) {
        case 2:
            func_020e9d10(1);
            break;
        case 3:
            func_020e9d10(2);
            break;
    }
L_b5c:
    uVar13 = *(u16 *) data_02153708;
    if (uVar13 == 0) {
        uVar13 = (u32) func_020964a4();
    }
    ((void (*)(u32)) func_0200588c)(uVar13);
}
