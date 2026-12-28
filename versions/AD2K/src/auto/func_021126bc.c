/* compiler: 1.2/base */
/* func_020a7cd4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214ac40[];
extern u8 data_0214ac5c[];
extern u8 data_0214ac78[];
extern u8 data_0214ac94[];
extern u8 data_0214acb4[];
extern u8 data_0214acd0[];
extern u8 data_0214acf0[];
extern u8 data_0214ad10[];
extern u8 data_0214ad34[];
extern u8 data_0214aba4[];
extern u8 data_0214ab8c[];
extern u8 data_0214abb8[];
extern u8 data_0214ab94[];

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
} Unk2;

typedef struct {
    u8 unk_00[0x8c];
    s32 unk_88;
    s32 unk_8c;
    s32 unk_90;
} Unk1;

extern u8 data_0215ec98[];
extern void func_02112d24(void);

typedef struct {
    u16 w[3];
} H3;
typedef struct {
    u16 w[9];
} H9;
typedef struct {
    u16 w[13];
} H13;
typedef struct {
    u32 w[4];
} T4;

typedef struct {
    s32 count;          /* 0x000 */
    s32 f004;           /* 0x004 */
    u8 unk_08[0x14];
    s32 f01c;           /* 0x01c */
    u8 unk_20[4];
    s32 f024;           /* 0x024 */
    u8 unk_28[4];
    u8 f02c[0x68];     /* 0x02c */
    u8 f094[0x8c0];    /* 0x094 */
    s16 hw[9];          /* 0x954 */
} Obj;

extern void func_02111298(s32 a);
extern s32 func_021111c0(s32 a, u8 *p);
extern void func_021155b4(s32 a, s32 b);
extern void func_021155e8(s32 a, s32 b);
extern void func_02115580(s32 a, s32 b);
extern void func_021153f4(s32 a, s32 b);
extern void func_02115398(s32 a, s32 b);
extern void func_020fd7e4(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020fd928(s32 a, s32 b, s32 c);
extern void func_02102b20(void);
extern void func_021026c0(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_021020ac(s32 a, s32 b);
extern void func_021146e0(s32 a, s32 b);
extern void func_02114eac(s32 a, s32 b, s32 c);
extern s32 func_02111510(s32 a, u8 *b, s32 c);
extern s32 func_0211d6c8(s32 a);
extern s32 func_0211d76c(s32 a);
extern s32 func_020227d8(s32 a);
extern s32 func_0203fd9c(s32 a);
extern u32 func_02114da8(s32 a, u32 b);
extern void func_021116cc(s32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_020231a8(s32 a);
extern u16 *func_020964d0(s16 a);
extern s32 func_01ffd77c(s16 a);
extern s32 func_0203fdb4(s16 a);
extern s32 func_0202f2c0(s32 a);
extern void func_02114cec(s32 a, s32 b, s32 c);
extern s32 func_0211dc30(s32 a, s32 b, s32 c);
extern void func_021233c0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_02114ecc(s32 a, s32 b, s32 c, s32 d);
extern void func_02109b4c(s32 a);

void func_021126bc(Obj *p, s32 param_2, s32 param_3, u32 param_4) {
    u8 *q80;
    Unk2 *q6c;
    s32 iVar8;
    s32 iVar9;
    s32 iVar10;
    Unk1 *iVar11;
    s32 iVar12;
    s32 sVar7;
    s32 local_6c;
    u32 uVar13;
    u16 *puVar20;
    u16 local_68[12];
    u16 auStack_50[14];
    T4 local_34;
    u16 uVar1;

    q80 = (u8 *) p + 0x1c84;
    q6c = (Unk2 *) ((u8 *) p + 0x1c70);
    func_02111298(5);
    func_02111298(14);
    iVar8  = func_021111c0(14, data_0214ac40);
    iVar9  = func_021111c0(14, data_0214ac5c);
    iVar10 = func_021111c0(14, data_0214ac78);
    iVar11 = (Unk1 *) func_021111c0(14, data_0214ac94);
    iVar12 = func_021111c0(14, data_0214acb4);
    func_021155b4(2, iVar8);
    func_021155e8(2, iVar9);
    func_02115580(2, iVar10);
    func_021153f4(2, (s32) iVar11);
    func_02115398(2, iVar12);
    func_020fd7e4(14, data_0214acd0, data_0214acf0, data_0214ad10, data_0214ad34);
    *(s32 *) (*(u8 **) data_0215ec98 + 0xc844) = 7;
    *(s32 *) (*(u8 **) data_0215ec98 + 0xc848) = 1;
    p->f01c                                    = 0;
    p->f024                                    = 0;
    func_020fd928(2, 0, 3);
    func_02102b20();
    func_021026c0(0, (s32) iVar11, iVar9, 0x18, 0);
    func_021020ac(0, 0x18);
    iVar8 = 0;
    do {
        func_021026c0(0, (s32) iVar11, iVar9, iVar8 + 0x13, 0);
        func_021020ac(0, iVar8 + 0x13);
        iVar8 = iVar8 + 1;
    } while (iVar8 < 5);
    func_021146e0(1, 1);
    func_021146e0(0, 1);
    func_021146e0(3, 1);
    func_021146e0(2, 3);
    func_02114eac(2, 0x18, 1);
    func_02114eac(2, 0x52, 1);
    func_02114eac(2, 0x53, 1);
    sVar7    = func_02111510(4, (u8 *) p + 0x94, 70);
    p->f004  = sVar7;
    p->count = 0;
    iVar8    = 0;
    do {
        iVar9 = func_0211d6c8(iVar8);
        if (iVar9 != 0) {
            p->count = p->count + 1;
        }
        iVar8 = iVar8 + 1;
    } while (iVar8 < 3);
    *(H9 *) (local_68 + 3) = *(H9 *) data_0214aba4;
    iVar8                  = 0;
    if (0 < 3 - p->count) {
        s32 jj;
        u16 *pt;
        pt       = local_68 + 3;
        local_6c = iVar8;
        do {
            jj = local_6c;
            do {
                func_02114cec(2, (u16) (jj + pt[0]), 0);
                func_02114cec(2, (u16) (jj + pt[1]), 0);
                func_02114cec(2, (u16) (jj + pt[2]), 0);
                jj = jj + 1;
            } while (jj < 5);
            iVar8 = iVar8 + 1;
            pt    = pt + 3;
        } while (iVar8 < 3 - p->count);
    }
    *(H3 *) local_68 = *(H3 *) data_0214ab8c;
    p->hw[2]         = -1;
    p->hw[1]         = p->hw[2];
    p->hw[0]         = p->hw[1];
    iVar8            = 0;
    if (p->count > 0) {
        do {
            iVar9  = func_0211d76c(iVar8);
            iVar10 = func_0211d6c8(iVar8);
            if (iVar10 != 0) {
                iVar11 = (Unk1 *) func_020227d8(iVar10);
                iVar11 = (Unk1 *) func_0203fd9c((s32) iVar11);
                uVar1  = local_68[iVar8];
                uVar13 = func_02114da8(2, uVar1);
                func_021116cc(2, uVar1, uVar13, iVar11->unk_88, iVar11->unk_8c, iVar11->unk_90, 0, 0);
                iVar10       = func_020231a8(iVar10);
                p->hw[iVar9] = (s16) iVar10;
            }
            iVar8 = iVar8 + 1;
        } while (iVar8 < p->count);
    }
    {
        u16 *pu;
        s32 ci;
        s32 vv;
        ci = 0;
        do {
            pu = func_020964d0(ci);
            vv = func_01ffd77c(ci);
            if (pu == 0) {
                goto neg3;
            }
            if (*pu == 0xffff) {
                goto neg3;
            }
            if (vv == 0) {
                goto pos3;
            }
            if (func_0203fdb4(ci) != 0) {
                goto pos3;
            }
            if (func_0202f2c0(vv) == 0) {
                goto neg3;
            }
        pos3:
            *(s16 *) ((u8 *) p + (u32) ci * 2 + 0x95a) = ((s16 *) pu)[3];
            goto next3;
        neg3:
            *(s16 *) ((u8 *) p + (u32) ci * 2 + 0x95a) = -1;
        next3:
            ci = ci + 1;
        } while (ci < 3);
    }
    func_02114cec(2, 5, 0);
    func_02114cec(2, 6, 0);
    func_02114cec(2, 0x11, 0);
    func_02114cec(2, 0x12, 0);
    func_02114cec(2, 0x28, 0);
    func_02114cec(2, 0x29, 0);
    if (*(s16 *) q80 != -1) {
        iVar8 = func_0211dc30((s32) p + 0x94, p->f004, *(s16 *) q80);
        if (iVar8 >= 0) {
            q6c->unk_0c = (s16) iVar8;
        }
    }
    puVar20             = auStack_50;
    *(H13 *) auStack_50 = *(H13 *) data_0214abb8;
    local_34            = *(T4 *) data_0214ab94;
    func_021233c0((s32) p + 0x2c, (s32) func_02112d24, (s32) &local_34, (s32) auStack_50, 13, 5, 48, p->f004, q6c->unk_0c);
    func_02114ecc(2, 0x18, -255, 0);
    func_02114ecc(2, 0x52, -255, 0);
    func_02114ecc(2, 0x53, -255, 0);
    func_02109b4c(0);
    iVar8 = 0;
    do {
        iVar9 = func_01ffd77c(iVar8);
        if (iVar9 == 0) {
            goto neg4;
        }
        if (func_0203fdb4(iVar8) != 0) {
            goto neg4;
        }
        iVar9                                         = func_020231a8(iVar9);
        *(s16 *) ((u8 *) p + (u32) iVar8 * 2 + 0x960) = (s16) iVar9;
        goto next4;
    neg4:
        *(s16 *) ((u8 *) p + (u32) iVar8 * 2 + 0x960) = -1;
    next4:
        iVar8 = iVar8 + 1;
    } while (iVar8 < 3);
    (void) puVar20;
}
