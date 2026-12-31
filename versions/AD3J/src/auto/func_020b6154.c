/* compiler: 1.2/base */
/* func_0211d06c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0212b1c4[];
extern u8 data_0213d17c[];
extern u8 data_0212b158[];
extern u8 data_0212b140[];
extern u8 data_0212b14c[];
extern u8 data_0212b164[];
extern u8 data_0212b170[];
extern u8 data_0212b17c[];
extern u8 data_0212b188[];
extern u8 data_0212b194[];
extern u8 data_0212b1a0[];
extern u8 data_0212b1ac[];
extern u8 data_0212b1b8[];
extern u8 data_0213c99c[];

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    s16 unk_0a;
} Unk4;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Unk3;

typedef struct {
    u8 unk_00[0x2a];
    u16 unk_2a;
    u8 unk_2c[0x2];
    u16 unk_2e;
    u8 unk_30[0x2];
    u16 unk_32;
    u8 unk_34[0xe];
    u16 unk_42;
    u8 unk_44[0x2];
    u16 unk_46;
} Unk2;

typedef struct {
    u8 unk_00[0xa9c];
    int unk_0a9c;
    u8 unk_0aa0[0x4f8];
    s32 unk_0f98;
    u8 unk_0f9c[0xa404];
    u32 unk_b3a0;
    u32 unk_b3a4;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    s16 unk_0a;
} Obj;

typedef s32 s32;
typedef struct {
    u16 h[10];
} T20;

extern u8 *data_021554e8;
extern u8 *data_021569e4;

extern s16 *func_020efac8(s32 a, s32 b);
extern void func_020ef708(s32 a);
extern s32 func_020ef630(s32 a, u32 b);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f3930(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020de60c(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020de524(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020de748(s32 a, s32 b, s32 c);
extern s32 func_021035c8(void);
extern void func_020e38ac(void);
extern void func_020b738c(int *p, s32 a, s32 b, s32 c);
extern void func_020b7294(int *p, s32 a, s32 b);
extern u16 *func_020de7c8(s32 a, s32 b, s32 c, s32 d);
extern void func_020e2ce4(s32 a, s32 b, s32 c, s32 d, u16 *e);
extern s32 func_01ffda04(s32 a);
extern s32 func_02030ea4(s32 a);
extern u8 func_02031a40(s32 a);
extern u16 *func_02100478(s32 a, s32 b, s32 c);
extern s32 func_020b5344(s16 *a, s32 b);
extern void func_020b51a4(u16 *a, s32 b, s32 c);
extern void func_020e2e40(s32 a, s32 b);
extern void func_020e2b84(s32 a, s32 b, s32 c, s32 d, u16 *e, s32 f);
extern void func_020f309c(s32 a, s32 b, s32 c);
extern void func_020ea17c(void);
extern void func_020e8e28(void);
extern void func_02118fb0(s32 a, s32 b);
extern void func_02118f98(void);

void func_020b6154(int *param_1) {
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

    piVar22 = (Obj *) (param_1 + 0x24b);
    piVar13 = (int *) ((u8 *) param_1 + 0x94c);
    psVar14 = (s16 *) ((u8 *) param_1 + 0x954);
    psVar5  = func_020efac8(piVar22->unk_08, piVar22->unk_0a);
    uVar20  = 0;
    iVar19  = 0;
    puVar17 = 0;
    iVar15  = param_1[0x24b];
    puVar21 = (u32 *) (data_0212b1c4 + iVar15 * 0x20);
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
    func_020ef708(uVar20);
    iVar15a = func_020ef630(uVar20, puVar21[0]);
    iVar6   = func_020ef630(uVar20, puVar21[1]);
    iVar7   = func_020ef630(uVar20, puVar21[2]);
    iVar8   = func_020ef630(uVar20, puVar21[3]);
    iVar9   = func_020ef630(uVar20, puVar21[4]);
    func_020f3964(2, iVar15a);
    func_020f3998(2, iVar6);
    func_020f3930(2, iVar7);
    func_020f37a8(2, iVar8);
    func_020f374c(2, iVar9);
    func_020de60c(uVar20, puVar21[5], puVar21[6], (u32) data_0213d17c, puVar21[7]);
    ((Unk1 *) data_021554e8)->unk_b3a0 = 1;
    ((Unk1 *) data_021554e8)->unk_b3a4 = 1;
    switch (*(int *) piVar22) {
        case 0:
            iVar19  = 0x30;
            puVar17 = (u32 *) data_0212b158;
            break;
        case 1:
            iVar19  = 0x32;
            puVar17 = (u32 *) data_0212b140;
            break;
        case 2:
            iVar19  = 0x34;
            puVar17 = (u32 *) data_0212b14c;
            break;
        case 3:
            switch (psVar5[1]) {
                case 0:
                    iVar19  = 0x38;
                    puVar17 = (u32 *) data_0212b164;
                    break;
                case 1:
                    iVar19  = 0x39;
                    puVar17 = (u32 *) data_0212b170;
                    break;
                case 2:
                    iVar19  = 0x3a;
                    puVar17 = (u32 *) data_0212b17c;
                    break;
                case 3:
                    iVar19  = 0x3b;
                    puVar17 = (u32 *) data_0212b188;
                    break;
                case 4:
                    iVar19  = 0x3c;
                    puVar17 = (u32 *) data_0212b194;
                    break;
                case 5:
                    iVar19  = 0x3d;
                    puVar17 = (u32 *) data_0212b1a0;
                    break;
                case 6:
                    iVar19  = 0x3e;
                    puVar17 = (u32 *) data_0212b1ac;
                    break;
                case 7:
                    iVar19  = 0x3f;
                    puVar17 = (u32 *) data_0212b1b8;
                    break;
                default:
                    break;
            }
            break;
    }
    if (puVar17 != 0) {
        func_020ef708(iVar19);
        func_020de524(iVar19, puVar17[0], puVar17[1], puVar17[2], puVar17[2]);
    }
    if (*(int *) piVar22 != 4) {
        func_020de748(2, 0, 3);
    }
    func_020de748(2, 1, 8);
    param_1[2] = func_021035c8();
    func_020e38ac();
    if (*piVar13 == 0) {
        func_020b738c(param_1, iVar8, iVar6, iVar7);
    } else {
        func_020b7294(param_1, iVar8, iVar6);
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
    puVar10 = func_020de7c8(2, iVar15, (u16) psVar5[3], 0);
    func_020e2ce4(0, iVar7, *(u16 *) (param_1 + 10), ((Unk2 *) param_1)->unk_2a, puVar10);
    if (*(int *) piVar22 == 4) {
        *(T20 *) auStack_50 = *(T20 *) data_0213c99c;
        iVar15              = func_01ffda04(*psVar14);
        iVar19              = func_02030ea4(iVar15);
        bVar4               = func_02031a40(iVar15);
        puVar10 = func_02100478(((Unk3 *) data_021569e4)->unk_24, *(u16 *) ((u8 *) auStack_50 + iVar19 * 4 + bVar4 * 2),
                                (u16) * (u16 *) ((u8 *) psVar14 + *psVar14 * 2 + 2));
    } else {
        puVar10 = func_020de7c8(2, iVar15, (u16) psVar5[3], 1);
    }
    func_020e2ce4(0, iVar7, *(u16 *) (param_1 + 11), ((Unk2 *) param_1)->unk_2e, puVar10);
    uVar23 = func_020b5344(psVar5, param_1[0x24b]);
    func_020b51a4(auStack_3c, 12, (s32) uVar23 * param_1[1]);
    func_020e2e40(0, *(u16 *) (param_1 + 12));
    func_020e2b84(0, ((Unk1 *) data_021554e8)->unk_0f98, *(u16 *) (param_1 + 12), ((Unk2 *) param_1)->unk_32, auStack_3c, 7);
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
    puVar10 = func_02100478(((Unk3 *) data_021569e4)->unk_24, uVar12, 0);
    puVar11 = func_02100478(((Unk3 *) data_021569e4)->unk_24, 0xca, 1);
    func_020e2ce4(0, iVar7, *(u16 *) (param_1 + 16), ((Unk2 *) param_1)->unk_42, puVar10);
    func_020e2ce4(0, iVar7, *(u16 *) (param_1 + 17), ((Unk2 *) param_1)->unk_46, puVar11);
    if (*(int *) piVar22 != 4 && *(int *) piVar22 != 3) {
        func_02118fb0(piVar22->unk_08 & 0xff, (u16) piVar22->unk_0a);
        func_02118f98();
    }
    piVar22b = param_1 + 0x24b;
    piVar13b = (int *) ((u32) param_1 + 0x94c);
    psVar5b  = func_020efac8(((Unk4 *) piVar22b)->unk_08, ((Unk4 *) piVar22b)->unk_0a);
    if (param_1[1] == 0) {
        uVar20b = 1;
    } else {
        uVar20b = 0;
    }
    if (piVar22b[0] != 2) {
        uVar23  = func_020b5344(psVar5b, piVar22b[0]);
        uVar20b = uVar20b | (param_1[2] < (int) uVar23);
    }
    if (*piVar13b == 0) {
        iVar15 = 10;
    } else {
        iVar15 = 3;
    }
    func_020f309c(2, iVar15, uVar20b);
    func_020ea17c();
    func_020e8e28();
    ((Unk1 *) data_021554e8)->unk_0a9c = 3;
}
