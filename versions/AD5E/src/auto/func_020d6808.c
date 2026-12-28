/* compiler: 1.2/base */
/* func_020a52c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02144364[];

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

extern u8 *data_02159e9c;
extern u8 *data_02159e94;
extern u8 *data_02159f08;
extern u8 *data_02159ea8;
extern u8 *data_02159e84;
extern u8 *data_02159ec8;
extern u32 data_02143c78;

extern u32 func_02002e50(void);
extern u8 *func_02002e48(u32 a);
extern void func_020d2afc(u32 a, u32 b);
extern void func_020068b4(u8 *p, u16 *q);
extern void func_020068b0(u8 *p, u32 a);
extern void func_020066f0(u32 a, u32 b);
extern void func_020068ac(u8 *p, u32 a);
extern void func_020066c0(u32 a);
extern void func_020068a8(u8 *p, u32 a);
extern void func_020066bc(u32 a, u32 b, u32 c);
extern void func_020c77e0(u8 *p, u32 k);
extern void func_020cbea0(u8 *p, u32 k);
extern void func_020d1164(u8 *p, u32 a, u32 b);
extern void func_020dbb00(u8 *p);
extern u8 *func_020d7f64(u8 *p, u8 *q);
extern void func_020d5978(u8 *p, u32 a, u32 b);
extern void func_020e3c70(u8 *p);
extern void func_020075b8(u8 *p);
extern void func_0210872c(u32 k, u8 *p);
extern void func_0211217c(u32 k);
extern void func_021134d4(void);
extern void func_02112c40(void);
extern void func_021121cc(void);
extern void func_02112238(void);
extern void func_02112068(void);
extern void func_0211204c(void);
extern void func_021131a0(void);
extern void func_02112464(void);
extern void func_02111e68(void);
extern void func_02111e48(void);
extern void func_020e3078(u8 *p, u32 a, u32 b);
extern void func_02106f6c(u32 a);
extern void func_02106f54(u32 a);
extern void func_020dba70(void);
extern void func_020e3018(void);
extern void func_020d44f4(void);
extern u8 *func_020d7678(u8 *p);
extern void func_ov004_02161aac(u8 *p);
extern void func_ov004_0215a63c(void);
extern void func_ov004_0215a194(void);
extern void func_020f3894(u8 *p);
extern void func_020f3774(u32 a);
extern s32 func_ov005_02162f84(void);
extern void func_020cf19c(s16 *p, u32 a);
extern void func_ov005_02162a44(u32 a, u32 b);
extern void func_020034ac(u8 *p);
extern void func_020c6684(void);
extern void func_0208d438(u32 a, u32 b);
extern s32 func_020d8e58(void);
extern s32 func_020ced04(void);
extern s32 func_020dfb2c(void);
extern void func_0208e084(u32 a, u32 b, u32 c);
extern void func_0208f2fc(u32 a, u32 b, u32 c);
extern void func_0208e00c(void);
extern void func_020893f8(u32 a);
extern u64 func_020dfb18(void);
extern void func_020058f0(void);
extern void func_02006890(void);
extern void func_0200688c(void);
extern void func_020d8568(void);
extern void func_020067c8(void);
extern void func_02006724(void);
extern void func_020d8514(void);
extern void func_020d5698(void);

void func_020d6808(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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
    if (((Obj *) data_02159e9c)->unk_02 != 0xffff) {
        func_020d2afc(((Obj *) data_02159e9c)->unk_02, 0xffff);
    }
    loc0[0] = 8;
    loc0[1] = 0;
    func_020068b4(piVar5, loc0);
    func_020068b0(piVar5, 18);
    func_020066f0(0, (u32) func_02006890);
    func_020066f0(1, (u32) func_0200688c);
    func_020066f0(2, (u32) func_020d8568);
    func_020066f0(3, (u32) func_020067c8);
    func_020066f0(4, (u32) func_02006724);
    func_020066f0(15, (u32) func_020d8514);
    func_020066f0(17, (u32) func_020d5698);
    func_020068ac(piVar5, 20);
    uVar13 = 0;
    do {
        func_020066c0(uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 20);
    func_020068a8(piVar5, 10);
    uVar13 = 0;
    do {
        func_020066bc(uVar13, data_02144364[uVar13], uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 10);
    sv = (s32) * (u16 *) data_02159e9c;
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
    func_020c77e0(piVar5, 1);
    goto L_418;
L_1d8:
    func_020c77e0(piVar5, 5);
    goto L_418;
L_1e8:
    func_020cbea0(piVar5, 4);
    func_020cbea0(piVar5, 13);
    func_020c77e0(piVar5, 3);
    goto L_418;
L_210:
    func_020cbea0(piVar5, 6);
    func_020cbea0(piVar5, 13);
    func_020c77e0(piVar5, 7);
    goto L_418;
L_238:
    func_020cbea0(piVar5, 5);
    func_020cbea0(piVar5, 10);
    func_020cbea0(piVar5, 13);
    func_020c77e0(piVar5, 8);
    goto L_418;
L_26c:
    func_020cbea0(piVar5, 9);
    func_020cbea0(piVar5, 3);
    func_020c77e0(piVar5, 2);
    goto L_418;
L_294:
    func_020cbea0(piVar5, 9);
    func_020c77e0(piVar5, 2);
    goto L_418;
L_2b0:
    func_020c77e0(piVar5, 2);
    goto L_418;
L_2c0:
    func_020cbea0(piVar5, 2);
    func_020cbea0(piVar5, 7);
    func_020cbea0(piVar5, 3);
    func_020cbea0(piVar5, 13);
    goto L_418;
L_2f4:
    func_020c77e0(piVar5, 2);
    func_020cbea0(piVar5, 2);
    func_020cbea0(piVar5, 8);
    goto L_418;
L_31c:
    func_020c77e0(piVar5, 2);
    func_020cbea0(piVar5, 2);
    func_020cbea0(piVar5, 8);
    func_020cbea0(piVar5, 1);
    uVar13 = 0;
    do {
        func_020d1164(piVar5, 4, uVar13);
        func_020d1164(piVar5, 5, uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 5);
    goto L_418;
L_390:
    func_020c77e0(piVar5, 2);
    func_020cbea0(piVar5, 2);
    func_020cbea0(piVar5, 3);
    func_020cbea0(piVar5, 11);
    func_020cbea0(piVar5, 13);
    func_020cbea0(piVar5, 8);
    goto L_418;
L_3dc:
    func_020c77e0(piVar5, 2);
    func_020cbea0(piVar5, 2);
    func_020cbea0(piVar5, 3);
    func_020cbea0(piVar5, 11);
    func_020cbea0(piVar5, 8);
L_418:
    func_020dbb00(piVar5);
    psVar6        = func_020d7f64(piVar5, param_1);
    data_02159e94 = psVar6;
    if (*(u16 *) data_02159e9c == 7) {
        func_020d5978(piVar5, ((Unk1 *) psVar6)->unk_1c, 0x74f8);
    }
    func_020e3c70(piVar5);
    func_020075b8(piVar5);
    puVar11 = data_02159e9c;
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
    func_0210872c(1, piVar5);
    goto L_5a48;
L_52c:
    func_0210872c(5, piVar5);
    func_0211217c(7);
    goto L_5a48;
L_544:
    if (*(s16 *) data_02159e94 == 0) {
        func_0210872c(8, piVar5);
        func_021134d4();
        func_02112c40();
        goto L_5a48;
    }
    func_0210872c(7, piVar5);
    func_0211217c(16);
    ((Unk2 *) data_02159f08)->unk_5030 = 1;
    goto L_5a48;
L_59c:
    func_0210872c(6, piVar5);
    func_0211217c(19);
    goto L_5a48;
L_5b4:
    func_020e3078(piVar5, (u32) (s16) ((Unk3 *) puVar11)->unk_06, (u32) (s16) * (s16 *) data_02159e94);
    goto L_5a48;
L_5d0:
    func_0210872c(5, piVar5);
    func_0211217c(15);
    goto L_5a48;
L_5e8:
    func_0210872c(0, piVar5);
    func_02112238();
    func_021134d4();
    goto L_5a48;
L_600:
    func_0210872c(0, piVar5);
    func_021121cc();
    ((Unk2 *) data_02159f08)->unk_5030 = 1;
    goto L_5a48;
L_628:
    func_0210872c(3, piVar5);
    func_02112068();
    func_021134d4();
    goto L_5a48;
L_640:
    func_0210872c(12, piVar5);
    func_0211204c();
    func_021134d4();
    goto L_5a48;
L_658:
    func_0210872c(15, piVar5);
    goto L_5a48;
L_668:
    func_0210872c(11, piVar5);
    func_021134d4();
    ((Unk2 *) data_02159f08)->unk_5030 = 1;
    func_021131a0();
    goto L_5a48;
L_694:
    func_0210872c(4, piVar5);
    func_02112464();
    goto L_5a48;
L_6a8:
    func_0210872c(14, piVar5);
    func_02112464();
    goto L_5a48;
L_6bc:
    func_0210872c(10, piVar5);
    func_02111e68();
    goto L_5a48;
L_6d0:
    func_0210872c(9, piVar5);
    func_02111e48();
    goto L_5a48;
L_6e4:
    func_0210872c(0, piVar5);
    goto L_5a48;
L_6f4:
    func_0210872c(0, piVar5);
    func_021121cc();
    ((Unk2 *) data_02159f08)->unk_5030 = 1;
    ((Unk2 *) data_02159f08)->unk_5034 = 1;
    goto L_5a48;
L_728:
    func_0210872c(0, piVar5);
    func_021121cc();
    ((Unk2 *) data_02159f08)->unk_5030 = 1;
    ((Unk2 *) data_02159f08)->unk_5034 = 1;
    goto L_5a48;
L_75c:
    func_0210872c(0, piVar5);
    func_021121cc();
    goto L_5a48;
L_770:
    func_0210872c(0, piVar5);
    func_02112464();
L_5a48:
    if (data_02159f08 != 0) {
        func_02106f6c(((Unk4 *) data_02159e94)->unk_0c);
        func_02106f54(((Unk4 *) data_02159e94)->unk_10);
    }
    func_020dba70();
    func_020e3018();
    if ((((Unk5 *) data_02159ea8)->unk_04 & 1) == 0) {
        func_020d44f4();
    } else {
        ((Unk6 *) data_02159e84)->unk_a8 = 0;
    }
    psVar6                           = func_020d7678(piVar5);
    ((Unk4 *) data_02159e94)->unk_08 = psVar6;
    if ((*(u16 *) data_02159e9c == 9) || (*(u16 *) data_02159e9c == 12)) {
        func_ov004_02161aac(piVar5);
        if (((Unk7 *) data_02159ec8)->unk_04 != 0) {
            func_ov004_0215a63c();
        }
        if ((*(s16 *) data_02159ec8 == 0) && (*(u16 *) data_02159e9c != 12)) {
            func_ov004_0215a194();
        }
    }
    func_020f3894(piVar5);
    func_020f3774(0);
    if (data_02143c78 == 0x17) {
        iVar4  = func_ov005_02162f84();
        bVar14 = iVar4 != 0;
    } else {
        bVar14 = 0;
    }
    if (bVar14) {
        t16     = ((Obj *) data_02159e9c)->unk_10;
        loc1[0] = 0;
        loc1[1] = t16;
        func_020cf19c(loc1, 0xffffffff);
        func_ov005_02162a44((u32) ((Obj *) data_02159e9c)->unk_0e, (u32) ((Obj *) data_02159e9c)->unk_10);
    }
    func_020034ac(piVar5);
    if ((*(u16 *) data_02159e9c & 0x8000) == 0) {
        func_020c6684();
    }
    puVar11 = data_02159e9c;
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
    func_0208d438(31, 127);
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
    func_0208d438(31, 127);
    goto L_a38;
L_9e8:
    if (func_020ced04() != 0) {
        func_0208d438(31, 127);
    }
    goto L_a38;
L_a04:
    if (((Unk3 *) puVar11)->unk_12 != 0) {
        func_0208d438(31, 127);
    }
    goto L_a38;
L_a20:
    if (func_020d8e58() >= 0) {
        func_0208d438(31, 127);
    }
L_a38:
    if (func_020dfb2c() != 0) {
        func_0208e084(0, 70, 0);
    }
    goto L_b5c;
L_a58:
    sa = *(s16 *) (puVar11 + 20 * ((Unk3 *) puVar11)->unk_1c + 48);
    switch (sa) {
        case 2:
            func_0208e084(35, 127, 0);
            break;
        case 1:
            func_0208e084(36, 127, 0);
            break;
        case 0:
            func_0208e084(34, 127, 0);
            break;
    }
    goto L_b5c;
L_abc:
    func_0208e084(27, 127, 0);
    goto L_b5c;
L_ad0:
    func_0208e084(5, 100, 0);
    func_0208f2fc(0, 100, 60);
    goto L_b5c;
L_af4:
    func_0208e00c();
    func_0208f2fc(0, 110, 60);
    goto L_b5c;
L_b0c:
    func_0208e084(5, 127, 0);
    func_0208f2fc(0, 80, 60);
    goto L_b5c;
L_b30:
    switch (((Unk3 *) puVar11)->unk_1a) {
        case 2:
            func_020893f8(1);
            break;
        case 3:
            func_020893f8(2);
            break;
    }
L_b5c:
    uVar13 = *(u16 *) data_02159e9c;
    if (uVar13 == 0) {
        uVar13 = (u32) func_020dfb18();
    }
    ((void (*)(u32)) func_020058f0)(uVar13);
}
