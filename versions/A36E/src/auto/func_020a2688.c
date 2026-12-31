/* compiler: 1.2/base */
/* func_020a2688 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213ef40[];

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
    u8 pad_0[0x3e54];
    u32 unk_3e54;
    u32 unk_3e58;
    u8 pad_3e5c[0x11d4];
    u32 unk_5030;
    u32 unk_5034;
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

extern u8 *data_021538c0;
extern u8 *data_021538b8;
extern u8 *data_02154940;
extern u8 *data_021538cc;
extern u8 *data_021534f4;
extern u8 *data_021538ec;
extern u32 data_0213e548;

extern u32 func_02002e50(void);
extern u8 *func_02002e48(u32 a);
extern void func_02094e78(u32 a, u32 b);
extern void func_020068b4(u8 *p, u16 *q);
extern void func_020068b0(u8 *p, u32 a);
extern void func_020066f0(u32 a, u32 b);
extern void func_020068ac(u8 *p, u32 a);
extern void func_020066c0(u32 a);
extern void func_020068a8(u8 *p, u32 a);
extern void func_020066bc(u32 a, u32 b, u32 c);
extern void func_0208a028(u8 *p, u32 k);
extern void func_0208e55c(u8 *p, u32 k);
extern void func_020936f0(u8 *p, u32 a, u32 b);
extern void func_020a7888(u8 *p);
extern u8 *func_020a3db8(u8 *p, u8 *q);
extern void func_02097cd8(u8 *p, u32 a, u32 b);
extern void func_020afa7c(u8 *p);
extern void func_020075b8(u8 *p);
extern void func_020db4fc(u32 k, u8 *p);
extern void func_020e49b4(u32 k);
extern void func_020e5cc8(void);
extern void func_020e5408(void);
extern void func_020e4a00(void);
extern void func_020e4a68(void);
extern void func_020e48b4(void);
extern void func_020e4898(void);
extern void func_020e5994(void);
extern void func_020e4c7c(void);
extern void func_020e46dc(void);
extern void func_020e46bc(void);
extern void func_020aee84(u8 *p, u32 a, u32 b);
extern void func_020d9dbc(u32 a);
extern void func_020d9da8(u32 a);
extern void func_020a77f8(void);
extern void func_020aee24(void);
extern void func_02096870(void);
extern u8 *func_020a34cc(u8 *p);
extern void func_ov004_0215f9cc(u8 *p);
extern void func_ov004_0215855c(void);
extern void func_ov004_021580b4(void);
extern void func_020c69e8(u8 *p);
extern void func_020c68c8(u32 a);
extern s32 func_ov005_02161100(void);
extern void func_020917f0(s16 *p, u32 a);
extern void func_ov005_02160bc0(u32 a, u32 b);
extern void func_020034ac(u8 *p);
extern void func_02088e58(void);
extern void func_0209c27c(u32 a, u32 b);
extern s32 func_020a4ca0(void);
extern s32 func_0209135c(void);
extern s32 func_020ab8d0(void);
extern void func_0209cec8(u32 a, u32 b, u32 c);
extern void func_0209e124(u32 a, u32 b, u32 c);
extern void func_0209ce50(void);
extern void func_02098368(u32 a);
extern u64 func_020ab8bc(void);
extern void func_020058f0(void);
extern void func_02006890(void);
extern void func_0200688c(void);
extern void func_020a43bc(void);
extern void func_020067c8(void);
extern void func_02006724(void);
extern void func_020a4368(void);
extern void func_020979f8(void);

void func_020a2688(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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

    iVar4  = func_02002e50();
    piVar5 = func_02002e48(iVar4);
    if (((Obj *) data_021538c0)->unk_02 != 0xffff) {
        func_02094e78(((Obj *) data_021538c0)->unk_02, 0xffff);
    }
    loc0[0] = 8;
    loc0[1] = 0;
    func_020068b4(piVar5, loc0);
    func_020068b0(piVar5, 18);
    func_020066f0(0, (u32) func_02006890);
    func_020066f0(1, (u32) func_0200688c);
    func_020066f0(2, (u32) func_020a43bc);
    func_020066f0(3, (u32) func_020067c8);
    func_020066f0(4, (u32) func_02006724);
    func_020066f0(15, (u32) func_020a4368);
    func_020066f0(17, (u32) func_020979f8);
    func_020068ac(piVar5, 20);
    uVar13 = 0;
    do {
        func_020066c0(uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 20);
    func_020068a8(piVar5, 10);
    uVar13 = 0;
    do {
        func_020066bc(uVar13, data_0213ef40[uVar13], uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 10);
    sv = (s32) * (u16 *) data_021538c0;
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
    func_0208a028(piVar5, 1);
    goto L_418;
L_1d8:
    func_0208a028(piVar5, 5);
    goto L_418;
L_1e8:
    func_0208e55c(piVar5, 4);
    func_0208e55c(piVar5, 13);
    func_0208a028(piVar5, 3);
    goto L_418;
L_210:
    func_0208e55c(piVar5, 6);
    func_0208e55c(piVar5, 13);
    func_0208a028(piVar5, 7);
    goto L_418;
L_238:
    func_0208e55c(piVar5, 5);
    func_0208e55c(piVar5, 10);
    func_0208e55c(piVar5, 13);
    func_0208a028(piVar5, 8);
    goto L_418;
L_26c:
    func_0208e55c(piVar5, 9);
    func_0208e55c(piVar5, 3);
    func_0208a028(piVar5, 2);
    goto L_418;
L_294:
    func_0208e55c(piVar5, 9);
    func_0208a028(piVar5, 2);
    goto L_418;
L_2b0:
    func_0208a028(piVar5, 2);
    goto L_418;
L_2c0:
    func_0208e55c(piVar5, 2);
    func_0208e55c(piVar5, 7);
    func_0208e55c(piVar5, 3);
    func_0208e55c(piVar5, 13);
    goto L_418;
L_2f4:
    func_0208a028(piVar5, 2);
    func_0208e55c(piVar5, 2);
    func_0208e55c(piVar5, 8);
    goto L_418;
L_31c:
    func_0208a028(piVar5, 2);
    func_0208e55c(piVar5, 2);
    func_0208e55c(piVar5, 8);
    func_0208e55c(piVar5, 1);
    uVar13 = 0;
    do {
        func_020936f0(piVar5, 4, uVar13);
        func_020936f0(piVar5, 5, uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 5);
    goto L_418;
L_390:
    func_0208a028(piVar5, 2);
    func_0208e55c(piVar5, 2);
    func_0208e55c(piVar5, 3);
    func_0208e55c(piVar5, 11);
    func_0208e55c(piVar5, 13);
    goto L_418;
L_3dc:
    func_0208a028(piVar5, 2);
    func_0208e55c(piVar5, 2);
    func_0208e55c(piVar5, 3);
    func_0208e55c(piVar5, 11);
L_418:
    func_020a7888(piVar5);
    psVar6        = func_020a3db8(piVar5, param_1);
    data_021538b8 = psVar6;
    if (*(u16 *) data_021538c0 == 7) {
        func_02097cd8(piVar5, ((Unk1 *) psVar6)->unk_1c, 0x74f8);
    }
    func_020afa7c(piVar5);
    func_020075b8(piVar5);
    puVar11 = data_021538c0;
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
    func_020db4fc(1, piVar5);
    goto L_5a48;
L_52c:
    func_020db4fc(5, piVar5);
    func_020e49b4(7);
    goto L_5a48;
L_544:
    if (*(s16 *) data_021538b8 == 0) {
        func_020db4fc(8, piVar5);
        func_020e5cc8();
        func_020e5408();
        goto L_5a48;
    }
    func_020db4fc(7, piVar5);
    func_020e49b4(16);
    ((Unk2 *) data_02154940)->unk_3e54 = 1;
    goto L_5a48;
L_59c:
    func_020db4fc(6, piVar5);
    func_020e49b4(19);
    goto L_5a48;
L_5b4:
    func_020aee84(piVar5, (u32) (s16) ((Unk3 *) puVar11)->unk_06, (u32) (s16) * (s16 *) data_021538b8);
    goto L_5a48;
L_5d0:
    func_020db4fc(5, piVar5);
    func_020e49b4(15);
    goto L_5a48;
L_5e8:
    func_020db4fc(0, piVar5);
    func_020e4a68();
    func_020e5cc8();
    goto L_5a48;
L_600:
    func_020db4fc(0, piVar5);
    func_020e4a00();
    goto L_5a48;
L_628:
    func_020db4fc(3, piVar5);
    func_020e48b4();
    func_020e5cc8();
    goto L_5a48;
L_640:
    func_020db4fc(12, piVar5);
    func_020e4898();
    func_020e5cc8();
    goto L_5a48;
L_658:
    func_020db4fc(15, piVar5);
    goto L_5a48;
L_668:
    func_020db4fc(11, piVar5);
    func_020e5cc8();
    ((Unk2 *) data_02154940)->unk_3e54 = 1;
    func_020e5994();
    goto L_5a48;
L_694:
    func_020db4fc(4, piVar5);
    func_020e4c7c();
    goto L_5a48;
L_6a8:
    func_020db4fc(14, piVar5);
    func_020e4c7c();
    goto L_5a48;
L_6bc:
    func_020db4fc(10, piVar5);
    func_020e46dc();
    goto L_5a48;
L_6d0:
    func_020db4fc(9, piVar5);
    func_020e46bc();
    goto L_5a48;
L_6e4:
    func_020db4fc(0, piVar5);
    goto L_5a48;
L_6f4:
    func_020db4fc(0, piVar5);
    func_020e4a00();
    ((Unk2 *) data_02154940)->unk_3e54 = 1;
    ((Unk2 *) data_02154940)->unk_3e58 = 1;
    goto L_5a48;
L_728:
    func_020db4fc(0, piVar5);
    func_020e4a00();
    ((Unk2 *) data_02154940)->unk_3e54 = 1;
    ((Unk2 *) data_02154940)->unk_3e58 = 1;
    goto L_5a48;
L_75c:
    func_020db4fc(0, piVar5);
    func_020e4a00();
    goto L_5a48;
L_770:
    func_020db4fc(0, piVar5);
    func_020e4c7c();
L_5a48:
    if (data_02154940 != 0) {
        func_020d9dbc(((Unk4 *) data_021538b8)->unk_0c);
        func_020d9da8(((Unk4 *) data_021538b8)->unk_10);
    }
    func_020a77f8();
    func_020aee24();
    if ((((Unk5 *) data_021538cc)->unk_04 & 1) == 0) {
        func_02096870();
    } else {
        ((Unk6 *) data_021534f4)->unk_a8 = 0;
    }
    psVar6                           = func_020a34cc(piVar5);
    ((Unk4 *) data_021538b8)->unk_08 = psVar6;
    if ((*(u16 *) data_021538c0 == 9) || (*(u16 *) data_021538c0 == 12)) {
        func_ov004_0215f9cc(piVar5);
        if (((Unk7 *) data_021538ec)->unk_04 != 0) {
            func_ov004_0215855c();
        }
        if ((*(s16 *) data_021538ec == 0) && (*(u16 *) data_021538c0 != 12)) {
            func_ov004_021580b4();
        }
    }
    func_020c69e8(piVar5);
    func_020c68c8(0);
    if (data_0213e548 == 0x17) {
        iVar4  = func_ov005_02161100();
        bVar14 = iVar4 != 0;
    } else {
        bVar14 = 0;
    }
    if (bVar14) {
        t16     = ((Obj *) data_021538c0)->unk_10;
        loc1[0] = 0;
        loc1[1] = t16;
        func_020917f0(loc1, 0xffffffff);
        func_ov005_02160bc0((u32) ((Obj *) data_021538c0)->unk_0e, (u32) ((Obj *) data_021538c0)->unk_10);
    }
    func_020034ac(piVar5);
    if ((*(u16 *) data_021538c0 & 0x8000) == 0) {
        func_02088e58();
    }
    puVar11 = data_021538c0;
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
    func_0209c27c(31, 127);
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
    func_0209c27c(31, 127);
    goto L_a38;
L_9e8:
    if (func_0209135c() != 0) {
        func_0209c27c(31, 127);
    }
    goto L_a38;
L_a04:
    if (((Unk3 *) puVar11)->unk_12 != 0) {
        func_0209c27c(31, 127);
    }
    goto L_a38;
L_a20:
    if (func_020a4ca0() >= 0) {
        func_0209c27c(31, 127);
    }
L_a38:
    if (func_020ab8d0() != 0) {
        func_0209cec8(0, 70, 0);
    }
    goto L_b5c;
L_a58:
    sa = *(s16 *) (puVar11 + 20 * ((Unk3 *) puVar11)->unk_1c + 48);
    switch (sa) {
        case 2:
            func_0209cec8(35, 127, 0);
            break;
        case 1:
            func_0209cec8(36, 127, 0);
            break;
        case 0:
            func_0209cec8(34, 127, 0);
            break;
    }
    goto L_b5c;
L_abc:
    func_0209cec8(27, 127, 0);
    goto L_b5c;
L_ad0:
    func_0209cec8(5, 100, 0);
    func_0209e124(0, 100, 60);
    goto L_b5c;
L_af4:
    func_0209ce50();
    func_0209e124(0, 110, 60);
    goto L_b5c;
L_b0c:
    func_0209cec8(5, 127, 0);
    func_0209e124(0, 80, 60);
    goto L_b5c;
L_b30:
    switch (((Unk3 *) puVar11)->unk_1a) {
        case 2:
            func_02098368(1);
            break;
        case 3:
            func_02098368(2);
            break;
    }
L_b5c:
    uVar13 = *(u16 *) data_021538c0;
    if (uVar13 == 0) {
        uVar13 = (u32) func_020ab8bc();
    }
    ((void (*)(u32)) func_020058f0)(uVar13);
}
