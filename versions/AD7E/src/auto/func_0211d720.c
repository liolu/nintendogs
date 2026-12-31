/* compiler: 1.2/base */
/* func_020d0cc0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214e09c[];
extern u8 data_02136f4c[];
extern u8 data_02136ed4[];
extern u8 data_02136ebc[];
extern u8 data_02136f4c[];
extern u8 data_02136f40[];
extern u8 data_02136ee0[];
extern u8 data_02136eec[];
extern u8 data_02136ef8[];
extern u8 data_02136f04[];
extern u8 data_02136f10[];
extern u8 data_02136f1c[];
extern u8 data_02136f28[];
extern u8 data_02136ec8[];
extern u8 data_02136f34[];
extern u8 data_0214d874[];

typedef struct {
    u8 pad_0[0x8];
    s16 unk_08;
    s16 unk_0a;
} Unk4;

typedef struct {
    u8 pad_0[0x24];
    s32 unk_24;
} Unk3;

typedef struct {
    u8 pad_0[0x2a];
    u16 unk_2a;
    u8 pad_2c[0x2];
    u16 unk_2e;
    u8 pad_30[0x2];
    u16 unk_32;
    u8 pad_34[0xe];
    u16 unk_42;
    u8 pad_44[0x2];
    u16 unk_46;
} Unk2;

typedef struct {
    u8 pad_0[0x1e30];
    u8 pad_x[4];
    int unk_1e34;
    u8 pad_1e38[0x4f4];
    s32 unk_232c;
    s32 unk_2330;
    u8 pad_2334[0xa504];
    u32 unk_c838;
    u32 unk_c83c;
    u32 unk_c840;
} Unk1;

typedef struct {
    u8 pad_0[0x8];
    s16 unk_08;
    s16 unk_0a;
} Obj;

typedef s32 s32;
typedef struct {
    u16 h[10];
} T20;

extern u8 *data_0215b8b4;
extern u8 *data_0215b830;

extern s16 *func_020ebfd0(s32 a, s32 b);
extern void func_020eba8c(s32 a);
extern s32 func_020eb9b4(s32 a, u32 b);
extern void func_020eff04(s32 a, s32 b);
extern void func_020eff38(s32 a, s32 b);
extern void func_020efed0(s32 a, s32 b);
extern void func_020efd44(s32 a, s32 b);
extern void func_020efce8(s32 a, s32 b);
extern void func_020d924c(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020d9164(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020d9390(s32 a, s32 b, s32 c);
extern s32 func_020bab80(void);
extern void func_020de7a0(void);
extern void func_0211e9c0(int *p, s32 a, s32 b, s32 c);
extern void func_0211e8c8(int *p, s32 a, s32 b);
extern u16 *func_020d9418(s32 a, s32 b, s32 c, s32 d);
extern void func_020ddbc4(s32 a, s32 b, s32 c, s32 d, u16 *e);
extern s32 func_01ffdb08(s32 a);
extern s32 func_020275d4(s32 a);
extern u8 func_02028170(s32 a);
extern u16 *func_020b7794(s32 a, s32 b, s32 c);
extern s32 func_0211c8f4(s16 *a, s32 b);
extern void func_0211c4d4(u16 *a, s32 b, s32 c);
extern void func_020ddd2c(s32 a, s32 b);
extern void func_020dda58(s32 a, s32 b, s32 c, s32 d, u16 *e, s32 f);
extern void func_020ef63c(s32 a, s32 b, s32 c);
extern void func_020e5ca4(void);
extern void func_020e4888(void);
extern void func_02106ee0(s32 a, s32 b);
extern void func_02106ec8(void);

void func_0211d720(int *param_1) {
    int iVar7;
    s16 *psVar5;
    Obj *piVar22;
    u32 *puVar21;
    u32 uVar20;
    int iVar19;
    u32 *puVar17;
    int *piVar13;
    s16 *psVar14;
    s32 iVar6;
    s32 iVar8;
    s32 iVar15a;
    s32 iVar9;
    int iVar15;
    u32 uVar20b;
    int *piVar13b;
    int *piVar22b;
    s16 *psVar5b;
    u16 *puVar10;
    u16 *puVar11;
    u32 uVar12;
    u8 bVar4;
    s32 uVar23;
    u16 auStack_50[10];
    u16 auStack_3c[12];

    piVar22 = (Obj *) (param_1 + 0x731);
    piVar13 = (int *) ((u8 *) param_1 + 0x1ce4);
    psVar14 = (s16 *) ((u8 *) param_1 + 0x1cec);
    psVar5  = func_020ebfd0(piVar22->unk_08, piVar22->unk_0a);
    uVar20  = 0;
    iVar19  = 0;
    puVar17 = 0;
    iVar15  = param_1[0x731];
    puVar21 = (u32 *) (data_02136f4c + iVar15 * 0x20);
    switch (iVar15) {
        case 0:
            uVar20 = 0x24;
            break;
        case 1:
            uVar20 = 0x25;
            break;
        case 2:
            uVar20 = 0x26;
            break;
        case 3:
            uVar20 = 0x27;
            break;
        case 4:
            uVar20 = 0x28;
            break;
    }
    func_020eba8c(uVar20);
    iVar15a = func_020eb9b4(uVar20, puVar21[0]);
    iVar6   = func_020eb9b4(uVar20, puVar21[1]);
    iVar7   = func_020eb9b4(uVar20, puVar21[2]);
    iVar8   = func_020eb9b4(uVar20, puVar21[3]);
    iVar9   = func_020eb9b4(uVar20, puVar21[4]);
    func_020eff04(2, iVar15a);
    func_020eff38(2, iVar6);
    func_020efed0(2, iVar7);
    func_020efd44(2, iVar8);
    func_020efce8(2, iVar9);
    func_020d924c(uVar20, puVar21[5], puVar21[6], (u32) data_0214e09c, puVar21[7]);
    ((Unk1 *) data_0215b8b4)->unk_c83c = 1;
    ((Unk1 *) data_0215b8b4)->unk_c840 = 1;
    switch (*(int *) piVar22) {
        case 0:
            iVar19  = 0x30;
            puVar17 = (u32 *) data_02136ebc;
            break;
        case 1:
            iVar19  = 0x32;
            puVar17 = (u32 *) data_02136ed4;
            break;
        case 2:
            iVar19  = 0x34;
            puVar17 = (u32 *) data_02136ec8;
            break;
        case 3:
            switch (psVar5[1]) {
                case 0:
                    iVar19  = 0x38;
                    puVar17 = (u32 *) data_02136ee0;
                    break;
                case 1:
                    iVar19  = 0x39;
                    puVar17 = (u32 *) data_02136eec;
                    break;
                case 2:
                    iVar19  = 0x3a;
                    puVar17 = (u32 *) data_02136ef8;
                    break;
                case 3:
                    iVar19  = 0x3b;
                    puVar17 = (u32 *) data_02136f04;
                    break;
                case 4:
                    iVar19  = 0x3c;
                    puVar17 = (u32 *) data_02136f10;
                    break;
                case 5:
                    iVar19  = 0x3d;
                    puVar17 = (u32 *) data_02136f1c;
                    break;
                case 6:
                    iVar19  = 0x3e;
                    puVar17 = (u32 *) data_02136f28;
                    break;
                case 7:
                    iVar19  = 0x3f;
                    puVar17 = (u32 *) data_02136f34;
                    break;
                case 0x1f:
                    puVar17 = (u32 *) data_02136f40;
                    iVar19  = 0x48;
                    break;
                default:
                    break;
            }
            break;
    }
    if (puVar17 != 0) {
        func_020eba8c(iVar19);
        func_020d9164(iVar19, puVar17[0], puVar17[1], puVar17[2], puVar17[2]);
    }
    if (*(int *) piVar22 != 4) {
        func_020d9390(2, 0, 3);
    }
    func_020d9390(2, 1, 8);
    func_020d9390(2, 2, 0);
    param_1[2] = func_020bab80();
    func_020de7a0();
    if (*piVar13 == 0) {
        func_0211e9c0(param_1, iVar8, iVar6, iVar7);
    } else {
        func_0211e8c8(param_1, iVar8, iVar6);
    }
    if (*(int *) piVar22 == 3) {
        goto F1;
    }
    if (*(int *) piVar22 != 4) {
        goto F0;
    }
F1:
    iVar15 = 1;
    goto F2;
F0:
    iVar15 = 0;
F2:
    puVar10 = func_020d9418(2, iVar15, (u16) psVar5[3], 0);
    func_020ddbc4(0, iVar7, *(u16 *) (param_1 + 10), ((Unk2 *) param_1)->unk_2a, puVar10);
    if (*(int *) piVar22 == 4) {
        *(T20 *) auStack_50 = *(T20 *) data_0214d874;
        iVar15              = func_01ffdb08(*psVar14);
        iVar19              = func_020275d4(iVar15);
        bVar4               = func_02028170(iVar15);
        puVar10 = func_020b7794(((Unk3 *) data_0215b830)->unk_24, *(u16 *) ((u8 *) auStack_50 + iVar19 * 4 + bVar4 * 2),
                                (u16) * (u16 *) ((u8 *) psVar14 + *psVar14 * 2 + 2));
    } else {
        puVar10 = func_020d9418(2, iVar15, (u16) psVar5[3], 1);
    }
    func_020ddbc4(0, iVar7, *(u16 *) (param_1 + 11), ((Unk2 *) param_1)->unk_2e, puVar10);
    uVar23 = func_0211c8f4(psVar5, param_1[0x731]);
    func_0211c4d4(auStack_3c, 12, (s32) uVar23 * param_1[1]);
    func_020ddd2c(0, *(u16 *) (param_1 + 12));
    func_020dda58(0, ((Unk1 *) data_0215b8b4)->unk_2330, *(u16 *) (param_1 + 12), ((Unk2 *) param_1)->unk_32, auStack_3c, 7);
    if (*(int *) piVar22 == 2) {
        goto UA;
    }
    if (*(int *) piVar22 != 4) {
        goto UD;
    }
    goto UB;
UA:
    uVar12 = 0xcb;
    goto UJ;
UB:
    uVar12 = 0xc9;
    goto UJ;
UD:
    uVar12 = 0xca;
UJ:
    puVar10 = func_020b7794(((Unk3 *) data_0215b830)->unk_24, uVar12, 0);
    puVar11 = func_020b7794(((Unk3 *) data_0215b830)->unk_24, 0xca, 1);
    func_020ddbc4(0, iVar7, *(u16 *) (param_1 + 16), ((Unk2 *) param_1)->unk_42, puVar10);
    func_020ddbc4(0, iVar7, *(u16 *) (param_1 + 17), ((Unk2 *) param_1)->unk_46, puVar11);
    if (*(int *) piVar22 != 4 && *(int *) piVar22 != 3) {
        func_02106ee0(piVar22->unk_08 & 0xff, (u16) piVar22->unk_0a);
        func_02106ec8();
    }
    piVar22b = param_1 + 0x731;
    piVar13b = (int *) ((u32) param_1 + 0x1ce4);
    psVar5b  = func_020ebfd0(((Unk4 *) piVar22b)->unk_08, ((Unk4 *) piVar22b)->unk_0a);
    if (param_1[1] == 0) {
        uVar20b = 1;
    } else {
        uVar20b = 0;
    }
    if (piVar22b[0] != 2) {
        uVar23  = func_0211c8f4(psVar5b, piVar22b[0]);
        uVar20b = uVar20b | (param_1[2] < (int) uVar23);
    }
    if (*piVar13b == 0) {
        iVar15 = 10;
    } else {
        iVar15 = 3;
    }
    func_020ef63c(2, iVar15, uVar20b);
    func_020e5ca4();
    func_020e4888();
    ((Unk1 *) data_0215b8b4)->unk_1e34 = 3;
}
