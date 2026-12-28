/* compiler: 1.2/base */
/* func_020a52c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02142af4[];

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
    u8 unk_00[0x5034];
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

extern u8 *data_02159b14;
extern u8 *data_02159b0c;
extern u8 *data_0215bd78;
extern u8 *data_02159b20;
extern u8 *data_02159744;
extern u8 *data_02159b40;
extern u32 data_021420fc;

extern u32 func_02002ed0(void);
extern u8 *func_02002ec8(u32 a);
extern void func_02097c6c(u32 a, u32 b);
extern void func_02006934(u8 *p, u16 *q);
extern void func_02006930(u8 *p, u32 a);
extern void func_02006770(u32 a, u32 b);
extern void func_0200692c(u8 *p, u32 a);
extern void func_02006740(u32 a);
extern void func_02006928(u8 *p, u32 a);
extern void func_0200673c(u32 a, u32 b, u32 c);
extern void func_0208c558(u8 *p, u32 k);
extern void func_02090e94(u8 *p, u32 k);
extern void func_02096290(u8 *p, u32 a, u32 b);
extern void func_020aa9e0(u8 *p);
extern u8 *func_020a6e44(u8 *p, u8 *q);
extern void func_0209ab1c(u8 *p, u32 a, u32 b);
extern void func_020b2bd4(u8 *p);
extern void func_02007638(u8 *p);
extern void func_020fe334(u32 k, u8 *p);
extern void func_02108278(u32 k);
extern void func_021095d0(void);
extern void func_02108d3c(void);
extern void func_021082c8(void);
extern void func_02108334(void);
extern void func_02108164(void);
extern void func_02108148(void);
extern void func_0210929c(void);
extern void func_02108560(void);
extern void func_02107f64(void);
extern void func_02107f44(void);
extern void func_020b1fdc(u8 *p, u32 a, u32 b);
extern void func_020fcb94(u32 a);
extern void func_020fcb7c(u32 a);
extern void func_020aa950(void);
extern void func_020b1f7c(void);
extern void func_02099698(void);
extern u8 *func_020a6558(u8 *p);
extern void func_ov004_0216390c(u8 *p);
extern void func_ov004_0215c49c(void);
extern void func_ov004_0215bff4(void);
extern void func_020e9398(u8 *p);
extern void func_020e9278(u32 a);
extern s32 func_ov005_02164de4(void);
extern void func_0209422c(s16 *p, u32 a);
extern void func_ov005_021648a4(u32 a, u32 b);
extern void func_0200352c(u8 *p);
extern void func_0208aedc(void);
extern void func_0209f280(u32 a, u32 b);
extern s32 func_020a7d38(void);
extern s32 func_02093d94(void);
extern s32 func_020aea50(void);
extern void func_0209fecc(u32 a, u32 b, u32 c);
extern void func_020a1144(u32 a, u32 b, u32 c);
extern void func_0209fe54(void);
extern void func_0209b1ac(u32 a);
extern u64 func_020aea3c(void);
extern void func_02005970(void);
extern void func_02006910(void);
extern void func_0200690c(void);
extern void func_020a7448(void);
extern void func_02006848(void);
extern void func_020067a4(void);
extern void func_020a73f4(void);
extern void func_0209a83c(void);

void func_020a56e8(u8 *param_1, u32 param_2, u32 param_3, u32 param_4) {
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
    if (((Obj *) data_02159b14)->unk_02 != 0xffff) {
        func_02097c6c(((Obj *) data_02159b14)->unk_02, 0xffff);
    }
    loc0[0] = 8;
    loc0[1] = 0;
    func_02006934(piVar5, loc0);
    func_02006930(piVar5, 18);
    func_02006770(0, (u32) func_02006910);
    func_02006770(1, (u32) func_0200690c);
    func_02006770(2, (u32) func_020a7448);
    func_02006770(3, (u32) func_02006848);
    func_02006770(4, (u32) func_020067a4);
    func_02006770(15, (u32) func_020a73f4);
    func_02006770(17, (u32) func_0209a83c);
    func_0200692c(piVar5, 20);
    uVar13 = 0;
    do {
        func_02006740(uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 20);
    func_02006928(piVar5, 10);
    uVar13 = 0;
    do {
        func_0200673c(uVar13, data_02142af4[uVar13], uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 10);
    sv = (s32) * (u16 *) data_02159b14;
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
    func_0208c558(piVar5, 1);
    goto L_418;
L_1d8:
    func_0208c558(piVar5, 5);
    goto L_418;
L_1e8:
    func_02090e94(piVar5, 4);
    func_02090e94(piVar5, 13);
    func_0208c558(piVar5, 3);
    goto L_418;
L_210:
    func_02090e94(piVar5, 6);
    func_02090e94(piVar5, 13);
    func_0208c558(piVar5, 7);
    goto L_418;
L_238:
    func_02090e94(piVar5, 5);
    func_02090e94(piVar5, 10);
    func_02090e94(piVar5, 13);
    func_0208c558(piVar5, 8);
    goto L_418;
L_26c:
    func_02090e94(piVar5, 9);
    func_02090e94(piVar5, 3);
    func_0208c558(piVar5, 2);
    goto L_418;
L_294:
    func_02090e94(piVar5, 9);
    func_0208c558(piVar5, 2);
    goto L_418;
L_2b0:
    func_0208c558(piVar5, 2);
    goto L_418;
L_2c0:
    func_02090e94(piVar5, 2);
    func_02090e94(piVar5, 7);
    func_02090e94(piVar5, 3);
    func_02090e94(piVar5, 13);
    goto L_418;
L_2f4:
    func_0208c558(piVar5, 2);
    func_02090e94(piVar5, 2);
    func_02090e94(piVar5, 8);
    goto L_418;
L_31c:
    func_0208c558(piVar5, 2);
    func_02090e94(piVar5, 2);
    func_02090e94(piVar5, 8);
    func_02090e94(piVar5, 1);
    uVar13 = 0;
    do {
        func_02096290(piVar5, 4, uVar13);
        func_02096290(piVar5, 5, uVar13);
        uVar13 = (u16) (uVar13 + 1);
    } while (uVar13 < 5);
    goto L_418;
L_390:
    func_0208c558(piVar5, 2);
    func_02090e94(piVar5, 2);
    func_02090e94(piVar5, 3);
    func_02090e94(piVar5, 11);
    func_02090e94(piVar5, 13);
    func_02090e94(piVar5, 8);
    goto L_418;
L_3dc:
    func_0208c558(piVar5, 2);
    func_02090e94(piVar5, 2);
    func_02090e94(piVar5, 3);
    func_02090e94(piVar5, 11);
    func_02090e94(piVar5, 8);
L_418:
    func_020aa9e0(piVar5);
    psVar6        = func_020a6e44(piVar5, param_1);
    data_02159b0c = psVar6;
    if (*(u16 *) data_02159b14 == 7) {
        func_0209ab1c(piVar5, ((Unk1 *) psVar6)->unk_1c, 0x74f8);
    }
    func_020b2bd4(piVar5);
    func_02007638(piVar5);
    puVar11 = data_02159b14;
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
    func_020fe334(1, piVar5);
    goto L_5a48;
L_52c:
    func_020fe334(5, piVar5);
    func_02108278(7);
    goto L_5a48;
L_544:
    if (*(s16 *) data_02159b0c == 0) {
        func_020fe334(8, piVar5);
        func_021095d0();
        func_02108d3c();
        goto L_5a48;
    }
    func_020fe334(7, piVar5);
    func_02108278(16);
    ((Unk2 *) data_0215bd78)->unk_5030 = 1;
    goto L_5a48;
L_59c:
    func_020fe334(6, piVar5);
    func_02108278(19);
    goto L_5a48;
L_5b4:
    func_020b1fdc(piVar5, (u32) (s16) ((Unk3 *) puVar11)->unk_06, (u32) (s16) * (s16 *) data_02159b0c);
    goto L_5a48;
L_5d0:
    func_020fe334(5, piVar5);
    func_02108278(15);
    goto L_5a48;
L_5e8:
    func_020fe334(0, piVar5);
    func_02108334();
    func_021095d0();
    goto L_5a48;
L_600:
    func_020fe334(0, piVar5);
    func_021082c8();
    ((Unk2 *) data_0215bd78)->unk_5030 = 1;
    goto L_5a48;
L_628:
    func_020fe334(3, piVar5);
    func_02108164();
    func_021095d0();
    goto L_5a48;
L_640:
    func_020fe334(12, piVar5);
    func_02108148();
    func_021095d0();
    goto L_5a48;
L_658:
    func_020fe334(15, piVar5);
    goto L_5a48;
L_668:
    func_020fe334(11, piVar5);
    func_021095d0();
    ((Unk2 *) data_0215bd78)->unk_5030 = 1;
    func_0210929c();
    goto L_5a48;
L_694:
    func_020fe334(4, piVar5);
    func_02108560();
    goto L_5a48;
L_6a8:
    func_020fe334(14, piVar5);
    func_02108560();
    goto L_5a48;
L_6bc:
    func_020fe334(10, piVar5);
    func_02107f64();
    goto L_5a48;
L_6d0:
    func_020fe334(9, piVar5);
    func_02107f44();
    goto L_5a48;
L_6e4:
    func_020fe334(0, piVar5);
    goto L_5a48;
L_6f4:
    func_020fe334(0, piVar5);
    func_021082c8();
    ((Unk2 *) data_0215bd78)->unk_5030 = 1;
    ((Unk2 *) data_0215bd78)->unk_5034 = 1;
    goto L_5a48;
L_728:
    func_020fe334(0, piVar5);
    func_021082c8();
    ((Unk2 *) data_0215bd78)->unk_5030 = 1;
    ((Unk2 *) data_0215bd78)->unk_5034 = 1;
    goto L_5a48;
L_75c:
    func_020fe334(0, piVar5);
    func_021082c8();
    goto L_5a48;
L_770:
    func_020fe334(0, piVar5);
    func_02108560();
L_5a48:
    if (data_0215bd78 != 0) {
        func_020fcb94(((Unk4 *) data_02159b0c)->unk_0c);
        func_020fcb7c(((Unk4 *) data_02159b0c)->unk_10);
    }
    func_020aa950();
    func_020b1f7c();
    if ((((Unk5 *) data_02159b20)->unk_04 & 1) == 0) {
        func_02099698();
    } else {
        ((Unk6 *) data_02159744)->unk_a8 = 0;
    }
    psVar6                           = func_020a6558(piVar5);
    ((Unk4 *) data_02159b0c)->unk_08 = psVar6;
    if ((*(u16 *) data_02159b14 == 9) || (*(u16 *) data_02159b14 == 12)) {
        func_ov004_0216390c(piVar5);
        if (((Unk7 *) data_02159b40)->unk_04 != 0) {
            func_ov004_0215c49c();
        }
        if ((*(s16 *) data_02159b40 == 0) && (*(u16 *) data_02159b14 != 12)) {
            func_ov004_0215bff4();
        }
    }
    func_020e9398(piVar5);
    func_020e9278(0);
    if (data_021420fc == 0x17) {
        iVar4  = func_ov005_02164de4();
        bVar14 = iVar4 != 0;
    } else {
        bVar14 = 0;
    }
    if (bVar14) {
        t16     = ((Obj *) data_02159b14)->unk_10;
        loc1[0] = 0;
        loc1[1] = t16;
        func_0209422c(loc1, 0xffffffff);
        func_ov005_021648a4((u32) ((Obj *) data_02159b14)->unk_0e, (u32) ((Obj *) data_02159b14)->unk_10);
    }
    func_0200352c(piVar5);
    if ((*(u16 *) data_02159b14 & 0x8000) == 0) {
        func_0208aedc();
    }
    puVar11 = data_02159b14;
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
    func_0209f280(31, 127);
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
    func_0209f280(31, 127);
    goto L_a38;
L_9e8:
    if (func_02093d94() != 0) {
        func_0209f280(31, 127);
    }
    goto L_a38;
L_a04:
    if (((Unk3 *) puVar11)->unk_12 != 0) {
        func_0209f280(31, 127);
    }
    goto L_a38;
L_a20:
    if (func_020a7d38() >= 0) {
        func_0209f280(31, 127);
    }
L_a38:
    if (func_020aea50() != 0) {
        func_0209fecc(0, 70, 0);
    }
    goto L_b5c;
L_a58:
    sa = *(s16 *) (puVar11 + 20 * ((Unk3 *) puVar11)->unk_1c + 48);
    switch (sa) {
        case 2:
            func_0209fecc(35, 127, 0);
            break;
        case 1:
            func_0209fecc(36, 127, 0);
            break;
        case 0:
            func_0209fecc(34, 127, 0);
            break;
    }
    goto L_b5c;
L_abc:
    func_0209fecc(27, 127, 0);
    goto L_b5c;
L_ad0:
    func_0209fecc(5, 100, 0);
    func_020a1144(0, 100, 60);
    goto L_b5c;
L_af4:
    func_0209fe54();
    func_020a1144(0, 110, 60);
    goto L_b5c;
L_b0c:
    func_0209fecc(5, 127, 0);
    func_020a1144(0, 80, 60);
    goto L_b5c;
L_b30:
    switch (((Unk3 *) puVar11)->unk_1a) {
        case 2:
            func_0209b1ac(1);
            break;
        case 3:
            func_0209b1ac(2);
            break;
    }
L_b5c:
    uVar13 = *(u16 *) data_02159b14;
    if (uVar13 == 0) {
        uVar13 = (u32) func_020aea3c();
    }
    ((void (*)(u32)) func_02005970)(uVar13);
}
