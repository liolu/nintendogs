/* compiler: 1.2/base */
/* func_0211d06c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef volatile s32 vs32;
typedef struct {
    u16 h[10];
} T20;

extern u8 data_02136794[];
extern u8 data_0214d8a8[];
extern u8 *data_0215bca8;
extern u8 *data_02158e90;
extern u8 data_0214d080[];
extern u8 data_02136704[];
extern u8 data_0213671c[];
extern u8 data_02136710[];
extern u8 data_02136788[];
extern u8 data_02136728[];
extern u8 data_02136734[];
extern u8 data_02136740[];
extern u8 data_0213674c[];
extern u8 data_02136758[];
extern u8 data_02136764[];
extern u8 data_02136770[];
extern u8 data_0213677c[];

extern s16 *func_0210efd0(s32 a, s32 b);
extern void func_0210ea8c(s32 a);
extern s32 func_0210e9b4(s32 a, u32 b);
extern void func_02112f60(s32 a, s32 b);
extern void func_02112f94(s32 a, s32 b);
extern void func_02112f2c(s32 a, s32 b);
extern void func_02112da0(s32 a, s32 b);
extern void func_02112d44(s32 a, s32 b);
extern void func_020fc7c8(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020fc6e0(s32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_020fc90c(s32 a, s32 b, s32 c);
extern s32 func_02093e24(void);
extern void func_02101d3c(void);
extern void func_0211e260(int *p, s32 a, s32 b, s32 c);
extern void func_0211e168(int *p, s32 a, s32 b);
extern u16 *func_020fc994(s32 a, s32 b, s32 c, s32 d);
extern void func_02101160(s32 a, s32 b, s32 c, s32 d, u16 *e);
extern s32 func_01ffdb08(s32 a);
extern s32 func_02027564(s32 a);
extern u8 func_02028100(s32 a);
extern u16 *func_02090a64(s32 a, s32 b, s32 c);
extern s32 func_0211c1d8(s16 *a, s32 b);
extern void func_0211bcd0(u16 *a, s32 b, s32 c);
extern void func_021012c8(s32 a, s32 b);
extern void func_02100ff4(s32 a, s32 b, s32 c, s32 d, u16 *e, s32 f);
extern void func_02112668(s32 a, s32 b, s32 c);
extern void func_02109280(void);
extern void func_02107e64(void);
extern void func_020f15c8(s32 a, s32 b);
extern void func_020f15b0(void);

void func_0211cff4(int *param_1) {
    int iVar7;
    s16 *psVar5;
    int *piVar22;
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

    piVar22 = param_1 + 0x730;
    piVar13 = (int *) ((u8 *) param_1 + 0x1ce0);
    psVar14 = (s16 *) ((u8 *) param_1 + 0x1ce8);
    psVar5  = func_0210efd0(*(s16 *) ((u8 *) piVar22 + 8), *(s16 *) ((u8 *) piVar22 + 10));
    uVar20  = 0;
    iVar19  = 0;
    puVar17 = 0;
    iVar15  = param_1[0x730];
    puVar21 = (u32 *) (data_02136794 + iVar15 * 0x20);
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
    func_0210ea8c(uVar20);
    iVar15a = func_0210e9b4(uVar20, puVar21[0]);
    iVar6   = func_0210e9b4(uVar20, puVar21[1]);
    iVar7   = func_0210e9b4(uVar20, puVar21[2]);
    iVar8   = func_0210e9b4(uVar20, puVar21[3]);
    iVar9   = func_0210e9b4(uVar20, puVar21[4]);
    func_02112f60(2, iVar15a);
    func_02112f94(2, iVar6);
    func_02112f2c(2, iVar7);
    func_02112da0(2, iVar8);
    func_02112d44(2, iVar9);
    func_020fc7c8(uVar20, puVar21[5], puVar21[6], (u32) data_0214d8a8, puVar21[7]);
    *(u32 *) (data_0215bca8 + 0xc838) = 1;
    *(u32 *) (data_0215bca8 + 0xc83c) = 1;
    switch (*piVar22) {
        case 0:
            iVar19  = 0x30;
            puVar17 = (u32 *) data_02136704;
            break;
        case 1:
            iVar19  = 0x32;
            puVar17 = (u32 *) data_0213671c;
            break;
        case 2:
            iVar19  = 0x34;
            puVar17 = (u32 *) data_02136710;
            break;
        case 3:
            switch (psVar5[1]) {
                case 0:
                    iVar19  = 0x38;
                    puVar17 = (u32 *) data_02136728;
                    break;
                case 1:
                    iVar19  = 0x39;
                    puVar17 = (u32 *) data_02136734;
                    break;
                case 2:
                    iVar19  = 0x3a;
                    puVar17 = (u32 *) data_02136740;
                    break;
                case 3:
                    iVar19  = 0x3b;
                    puVar17 = (u32 *) data_0213674c;
                    break;
                case 4:
                    iVar19  = 0x3c;
                    puVar17 = (u32 *) data_02136758;
                    break;
                case 5:
                    iVar19  = 0x3d;
                    puVar17 = (u32 *) data_02136764;
                    break;
                case 6:
                    iVar19  = 0x3e;
                    puVar17 = (u32 *) data_02136770;
                    break;
                case 7:
                    iVar19  = 0x3f;
                    puVar17 = (u32 *) data_0213677c;
                    break;
                case 0x1f:
                    puVar17 = (u32 *) data_02136788;
                    iVar19  = 0x48;
                    break;
                default:
                    break;
            }
            break;
    }
    if (puVar17 != 0) {
        func_0210ea8c(iVar19);
        func_020fc6e0(iVar19, puVar17[0], puVar17[1], puVar17[2], puVar17[2]);
    }
    if (*piVar22 != 4) {
        func_020fc90c(2, 0, 3);
    }
    func_020fc90c(2, 1, 8);
    func_020fc90c(2, 2, 0);
    param_1[2] = func_02093e24();
    func_02101d3c();
    if (*piVar13 == 0) {
        func_0211e260(param_1, iVar8, iVar6, iVar7);
    } else {
        func_0211e168(param_1, iVar8, iVar6);
    }
    if (*piVar22 == 3) {
        goto F1;
    }
    if (*piVar22 != 4) {
        goto F0;
    }
F1:
    iVar15 = 1;
    goto F2;
F0:
    iVar15 = 0;
F2:
    puVar10 = func_020fc994(2, iVar15, (u16) psVar5[3], 0);
    func_02101160(0, iVar7, *(u16 *) (param_1 + 10), *(u16 *) ((u8 *) param_1 + 0x2a), puVar10);
    if (*piVar22 == 4) {
        *(T20 *) auStack_50 = *(T20 *) data_0214d080;
        iVar15              = func_01ffdb08(*psVar14);
        iVar19              = func_02027564(iVar15);
        bVar4               = func_02028100(iVar15);
        puVar10 = func_02090a64(*(s32 *) (data_02158e90 + 0x24), *(u16 *) ((u8 *) auStack_50 + iVar19 * 4 + bVar4 * 2),
                                (u16) * (u16 *) ((u8 *) psVar14 + *psVar14 * 2 + 2));
    } else {
        puVar10 = func_020fc994(2, iVar15, (u16) psVar5[3], 1);
    }
    func_02101160(0, iVar7, *(u16 *) (param_1 + 11), *(u16 *) ((u8 *) param_1 + 0x2e), puVar10);
    uVar23 = func_0211c1d8(psVar5, param_1[0x730]);
    func_0211bcd0(auStack_3c, 12, (s32) uVar23 * param_1[1]);
    func_021012c8(0, *(u16 *) (param_1 + 12));
    func_02100ff4(0, *(s32 *) (data_0215bca8 + 0x232c), *(u16 *) (param_1 + 12), *(u16 *) ((u8 *) param_1 + 0x32), auStack_3c,
                  7);
    if (*piVar22 == 2) {
        goto UA;
    }
    if (*piVar22 != 4) {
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
    puVar10 = func_02090a64(*(s32 *) (data_02158e90 + 0x24), uVar12, 0);
    puVar11 = func_02090a64(*(s32 *) (data_02158e90 + 0x24), 0xca, 1);
    func_02101160(0, iVar7, *(u16 *) (param_1 + 16), *(u16 *) ((u8 *) param_1 + 0x42), puVar10);
    func_02101160(0, iVar7, *(u16 *) (param_1 + 17), *(u16 *) ((u8 *) param_1 + 0x46), puVar11);
    if (*piVar22 != 4 && *piVar22 != 3) {
        func_020f15c8(*(s16 *) ((u8 *) piVar22 + 8) & 0xff, *(u16 *) ((u8 *) piVar22 + 10));
        func_020f15b0();
    }
    piVar22b = param_1 + 0x730;
    piVar13b = (int *) ((u32) param_1 + 0x1ce0);
    psVar5b  = func_0210efd0(*(s16 *) ((u8 *) piVar22b + 8), *(s16 *) ((u8 *) piVar22b + 10));
    if (param_1[1] == 0) {
        uVar20b = 1;
    } else {
        uVar20b = 0;
    }
    if (piVar22b[0] != 2) {
        uVar23  = func_0211c1d8(psVar5b, piVar22b[0]);
        uVar20b = uVar20b | (param_1[2] < (int) uVar23);
    }
    if (*piVar13b == 0) {
        iVar15 = 10;
    } else {
        iVar15 = 3;
    }
    func_02112668(2, iVar15, uVar20b);
    func_02109280();
    func_02107e64();
    *(int *) (data_0215bca8 + 0x1e30) = 3;
}
