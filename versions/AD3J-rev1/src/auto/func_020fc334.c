/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0209b8d8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 a[8];
} Row;
extern Row data_021330d8[];
extern u8 data_02147d14[];
extern u8 *data_02153740;
extern u8 *data_02154c3c;
extern u32 data_0213306c[];
extern u32 data_02133054[];
extern u32 data_02133060[];
extern u32 data_02133078[];
extern u32 data_02133084[];
extern u32 data_02133090[];
extern u32 data_0213309c[];
extern u32 data_021330a8[];
extern u32 data_021330b4[];
extern u32 data_021330c0[];
extern u32 data_021330cc[];
extern u16 data_02147534[];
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
    u8 unk_00[0xaa0];
    s32 unk_aa0;
    u8 unk_aa4[0x4f8];
    s32 unk_f9c;
    u8 unk_fa0[0xa508];
    u32 unk_b4a8;
    u32 unk_b4ac;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    s16 unk_0a;
} Obj;

typedef struct {
    u16 h[10];
} T20;

extern s16 *func_020b54bc(s32 a, s32 b);
extern void func_020b50fc(s32 a);
extern s32 func_020b5024(s32 a, u32 b);
extern void func_020b93d4(s32 a, s32 b);
extern void func_020b9408(s32 a, s32 b);
extern void func_020b93a0(s32 a, s32 b);
extern void func_020b9218(s32 a, s32 b);
extern void func_020b91bc(s32 a, s32 b);
extern void func_020a3c40(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020a3b60(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020a3d7c(s32 a, s32 b, s32 c);
extern s32 func_020c9794(void);
extern void func_020a8ec4(void);
extern void func_020fd524(int *p, s32 a, s32 b, s32 c);
extern void func_020fd42c(int *p, s32 a, s32 b);
extern u16 *func_020a3dfc(s32 a, s32 b, s32 c, s32 d);
extern void func_020a82fc(s32 a, s32 b, s32 c, s32 d, u16 *e);
extern s32 func_01ffda04(s32 a);
extern s32 func_0202752c(s32 a);
extern u8 func_020280c8(s32 a);
extern u16 *func_020c6530(s32 a, s32 b, s32 c);
extern s32 func_020fb534(s16 *a, s32 b);
extern void func_020fb394(u16 *a, s32 b, s32 c);
extern void func_020a8458(s32 a, s32 b);
extern void func_020a819c(s32 a, s32 b, s32 c, s32 d, u16 *e, s32 f);
extern void func_020b8b0c(s32 a, s32 b, s32 c);
extern void func_020afb3c(void);
extern void func_020ae778(void);
extern void func_020df188(s32 a, s32 b);
extern void func_020df170(void);

void func_020fc334(int *param_1) {
    int iVar7;
    s16 *psVar5;
    Obj *piVar22;
    Row *puVar21;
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

    piVar22 = (Obj *) (param_1 + 0x24c);
    piVar13 = (int *) ((u8 *) param_1 + 0x950);
    psVar14 = (s16 *) ((u8 *) param_1 + 0x958);
    psVar5  = func_020b54bc(piVar22->unk_08, piVar22->unk_0a);
    uVar20  = 0;
    iVar19  = 0;
    puVar17 = 0;
    iVar15  = param_1[0x24c];
    puVar21 = &data_021330d8[iVar15];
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
    func_020b50fc(uVar20);
    iVar15a = func_020b5024(uVar20, puVar21->a[0]);
    iVar6   = func_020b5024(uVar20, puVar21->a[1]);
    iVar7   = func_020b5024(uVar20, puVar21->a[2]);
    iVar8   = func_020b5024(uVar20, puVar21->a[3]);
    iVar9   = func_020b5024(uVar20, puVar21->a[4]);
    func_020b93d4(2, iVar15a);
    func_020b9408(2, iVar6);
    func_020b93a0(2, iVar7);
    func_020b9218(2, iVar8);
    func_020b91bc(2, iVar9);
    func_020a3c40(uVar20, puVar21->a[5], puVar21->a[6], (u32) data_02147d14, puVar21->a[7]);
    ((Unk1 *) data_02153740)->unk_b4a8 = 1;
    ((Unk1 *) data_02153740)->unk_b4ac = 1;
    switch (*(int *) piVar22) {
        case 0:
            iVar19  = 0x30;
            puVar17 = data_0213306c;
            break;
        case 1:
            iVar19  = 0x32;
            puVar17 = data_02133054;
            break;
        case 2:
            iVar19  = 0x34;
            puVar17 = data_02133060;
            break;
        case 3:
            switch (psVar5[1]) {
                case 0:
                    iVar19  = 0x38;
                    puVar17 = data_02133078;
                    break;
                case 1:
                    iVar19  = 0x39;
                    puVar17 = data_02133084;
                    break;
                case 2:
                    iVar19  = 0x3a;
                    puVar17 = data_02133090;
                    break;
                case 3:
                    iVar19  = 0x3b;
                    puVar17 = data_0213309c;
                    break;
                case 4:
                    iVar19  = 0x3c;
                    puVar17 = data_021330a8;
                    break;
                case 5:
                    iVar19  = 0x3d;
                    puVar17 = data_021330b4;
                    break;
                case 6:
                    iVar19  = 0x3e;
                    puVar17 = data_021330c0;
                    break;
                case 7:
                    iVar19  = 0x3f;
                    puVar17 = data_021330cc;
                    break;
                default:
                    break;
            }
            break;
    }
    if (puVar17 != 0) {
        func_020b50fc(iVar19);
        func_020a3b60(iVar19, puVar17[0], puVar17[1], puVar17[2], puVar17[2]);
    }
    if (*(int *) piVar22 != 4) {
        func_020a3d7c(2, 0, 3);
    }
    func_020a3d7c(2, 1, 8);
    param_1[2] = func_020c9794();
    func_020a8ec4();
    if (*piVar13 == 0) {
        func_020fd524(param_1, iVar8, iVar6, iVar7);
    } else {
        func_020fd42c(param_1, iVar8, iVar6);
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
    puVar10 = func_020a3dfc(2, iVar15, (u16) psVar5[3], 0);
    func_020a82fc(0, iVar7, *(u16 *) (param_1 + 10), ((Unk2 *) param_1)->unk_2a, puVar10);
    if (*(int *) piVar22 == 4) {
        *(T20 *) auStack_50 = *(T20 *) data_02147534;
        iVar15              = func_01ffda04(*psVar14);
        iVar19              = func_0202752c(iVar15);
        bVar4               = func_020280c8(iVar15);
        puVar10 = func_020c6530(((Unk3 *) data_02154c3c)->unk_24, *(u16 *) ((u8 *) auStack_50 + iVar19 * 4 + bVar4 * 2),
                                (u16) * (u16 *) ((u8 *) psVar14 + *psVar14 * 2 + 2));
    } else {
        puVar10 = func_020a3dfc(2, iVar15, (u16) psVar5[3], 1);
    }
    func_020a82fc(0, iVar7, *(u16 *) (param_1 + 11), ((Unk2 *) param_1)->unk_2e, puVar10);
    uVar23 = func_020fb534(psVar5, param_1[0x24c]);
    func_020fb394(auStack_3c, 12, (s32) uVar23 * param_1[1]);
    func_020a8458(0, *(u16 *) (param_1 + 12));
    func_020a819c(0, ((Unk1 *) data_02153740)->unk_f9c, *(u16 *) (param_1 + 12), ((Unk2 *) param_1)->unk_32, auStack_3c, 7);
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
    puVar10 = func_020c6530(((Unk3 *) data_02154c3c)->unk_24, uVar12, 0);
    puVar11 = func_020c6530(((Unk3 *) data_02154c3c)->unk_24, 0xca, 1);
    func_020a82fc(0, iVar7, *(u16 *) (param_1 + 16), ((Unk2 *) param_1)->unk_42, puVar10);
    func_020a82fc(0, iVar7, *(u16 *) (param_1 + 17), ((Unk2 *) param_1)->unk_46, puVar11);
    if (*(int *) piVar22 != 4 && *(int *) piVar22 != 3) {
        func_020df188(piVar22->unk_08 & 0xff, (u16) piVar22->unk_0a);
        func_020df170();
    }
    piVar22b = param_1 + 0x24c;
    piVar13b = (int *) ((u32) param_1 + 0x950);
    psVar5b  = func_020b54bc(((Unk4 *) piVar22b)->unk_08, ((Unk4 *) piVar22b)->unk_0a);
    if (param_1[1] == 0) {
        uVar20b = 1;
    } else {
        uVar20b = 0;
    }
    if (piVar22b[0] != 2) {
        uVar23  = func_020fb534(psVar5b, piVar22b[0]);
        uVar20b = uVar20b | (param_1[2] < (int) uVar23);
    }
    if (*piVar13b == 0) {
        iVar15 = 10;
    } else {
        iVar15 = 3;
    }
    func_020b8b0c(2, iVar15, uVar20b);
    func_020afb3c();
    func_020ae778();
    ((Unk1 *) data_02153740)->unk_aa0 = 3;
}
