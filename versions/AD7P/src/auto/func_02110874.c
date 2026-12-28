/* compiler: 1.2/base */
/* func_0211013c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021490d0[];
extern u8 data_021490ec[];
extern u8 data_02149108[];
extern u8 data_02149124[];
extern u8 data_02149144[];
extern u8 data_02149160[];
extern u8 data_02149180[];
extern u8 data_021491a0[];
extern u8 data_021491c4[];
extern u8 data_02149034[];
extern u8 data_0214901c[];
extern u8 data_02149048[];
extern u8 data_02149024[];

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

extern u8 data_0215bd78[];
extern void func_02110edc(void);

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

extern void func_0210f2f4(s32 a);
extern s32 func_0210f21c(s32 a, u8 *p);
extern void func_0211376c(s32 a, s32 b);
extern void func_021137a0(s32 a, s32 b);
extern void func_02113738(s32 a, s32 b);
extern void func_021135ac(s32 a, s32 b);
extern void func_02113550(s32 a, s32 b);
extern void func_020fca68(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020fcbac(s32 a, s32 b, s32 c);
extern void func_02101fbc(void);
extern void func_02101b5c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02101548(s32 a, s32 b);
extern void func_02112898(s32 a, s32 b);
extern void func_02113064(s32 a, s32 b, s32 c);
extern s32 func_0210f6c8(s32 a, u8 *b, s32 c);
extern s32 func_0211b8bc(s32 a);
extern s32 func_0211b960(s32 a);
extern s32 func_02027778(s32 a);
extern s32 func_02044d3c(s32 a);
extern u32 func_02112f60(s32 a, u32 b);
extern void func_0210f884(s32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_02028148(s32 a);
extern u16 *func_020955c8(s16 a);
extern s32 func_01ffdb08(s16 a);
extern s32 func_02044d54(s16 a);
extern s32 func_02034260(s32 a);
extern void func_02112ea4(s32 a, s32 b, s32 c);
extern s32 func_0211be24(s32 a, s32 b, s32 c);
extern void func_02121994(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_02113084(s32 a, s32 b, s32 c, s32 d);
extern void func_021090f8(s32 a);

void func_02110874(Obj *p, s32 param_2, s32 param_3, u32 param_4) {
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
    func_0210f2f4(5);
    func_0210f2f4(14);
    iVar8  = func_0210f21c(14, data_021490d0);
    iVar9  = func_0210f21c(14, data_021490ec);
    iVar10 = func_0210f21c(14, data_02149108);
    iVar11 = (Unk1 *) func_0210f21c(14, data_02149124);
    iVar12 = func_0210f21c(14, data_02149144);
    func_0211376c(2, iVar8);
    func_021137a0(2, iVar9);
    func_02113738(2, iVar10);
    func_021135ac(2, (s32) iVar11);
    func_02113550(2, iVar12);
    func_020fca68(14, data_02149160, data_02149180, data_021491a0, data_021491c4);
    *(s32 *) (*(u8 **) data_0215bd78 + 0xc83c) = 7;
    *(s32 *) (*(u8 **) data_0215bd78 + 0xc840) = 1;
    p->f01c                                    = 0;
    p->f024                                    = 0;
    func_020fcbac(2, 0, 3);
    func_02101fbc();
    func_02101b5c(0, (s32) iVar11, iVar9, 0x18, 0);
    func_02101548(0, 0x18);
    iVar8 = 0;
    do {
        func_02101b5c(0, (s32) iVar11, iVar9, iVar8 + 0x13, 0);
        func_02101548(0, iVar8 + 0x13);
        iVar8 = iVar8 + 1;
    } while (iVar8 < 5);
    func_02112898(1, 1);
    func_02112898(0, 1);
    func_02112898(3, 1);
    func_02112898(2, 3);
    func_02113064(2, 0x18, 1);
    func_02113064(2, 0x52, 1);
    func_02113064(2, 0x53, 1);
    sVar7    = func_0210f6c8(4, (u8 *) p + 0x94, 70);
    p->f004  = sVar7;
    p->count = 0;
    iVar8    = 0;
    do {
        iVar9 = func_0211b8bc(iVar8);
        if (iVar9 != 0) {
            p->count = p->count + 1;
        }
        iVar8 = iVar8 + 1;
    } while (iVar8 < 3);
    *(H9 *) (local_68 + 3) = *(H9 *) data_02149034;
    iVar8                  = 0;
    if (0 < 3 - p->count) {
        s32 jj;
        u16 *pt;
        pt       = local_68 + 3;
        local_6c = iVar8;
        do {
            jj = local_6c;
            do {
                func_02112ea4(2, (u16) (jj + pt[0]), 0);
                func_02112ea4(2, (u16) (jj + pt[1]), 0);
                func_02112ea4(2, (u16) (jj + pt[2]), 0);
                jj = jj + 1;
            } while (jj < 5);
            iVar8 = iVar8 + 1;
            pt    = pt + 3;
        } while (iVar8 < 3 - p->count);
    }
    *(H3 *) local_68 = *(H3 *) data_0214901c;
    p->hw[2]         = -1;
    p->hw[1]         = p->hw[2];
    p->hw[0]         = p->hw[1];
    iVar8            = 0;
    if (p->count > 0) {
        do {
            iVar9  = func_0211b960(iVar8);
            iVar10 = func_0211b8bc(iVar8);
            if (iVar10 != 0) {
                iVar11 = (Unk1 *) func_02027778(iVar10);
                iVar11 = (Unk1 *) func_02044d3c((s32) iVar11);
                uVar1  = local_68[iVar8];
                uVar13 = func_02112f60(2, uVar1);
                func_0210f884(2, uVar1, uVar13, iVar11->unk_88, iVar11->unk_8c, iVar11->unk_90, 0, 0);
                iVar10       = func_02028148(iVar10);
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
            pu = func_020955c8(ci);
            vv = func_01ffdb08(ci);
            if (pu == 0) {
                goto neg3;
            }
            if (*pu == 0xffff) {
                goto neg3;
            }
            if (vv == 0) {
                goto pos3;
            }
            if (func_02044d54(ci) != 0) {
                goto pos3;
            }
            if (func_02034260(vv) == 0) {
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
    func_02112ea4(2, 5, 0);
    func_02112ea4(2, 6, 0);
    func_02112ea4(2, 0x11, 0);
    func_02112ea4(2, 0x12, 0);
    func_02112ea4(2, 0x28, 0);
    func_02112ea4(2, 0x29, 0);
    if (*(s16 *) q80 != -1) {
        iVar8 = func_0211be24((s32) p + 0x94, p->f004, *(s16 *) q80);
        if (iVar8 >= 0) {
            q6c->unk_0c = (s16) iVar8;
        }
    }
    puVar20             = auStack_50;
    *(H13 *) auStack_50 = *(H13 *) data_02149048;
    local_34            = *(T4 *) data_02149024;
    func_02121994((s32) p + 0x2c, (s32) func_02110edc, (s32) &local_34, (s32) auStack_50, 13, 5, 48, p->f004, q6c->unk_0c);
    func_02113084(2, 0x18, -255, 0);
    func_02113084(2, 0x52, -255, 0);
    func_02113084(2, 0x53, -255, 0);
    func_021090f8(0);
    iVar8 = 0;
    do {
        iVar9 = func_01ffdb08(iVar8);
        if (iVar9 == 0) {
            goto neg4;
        }
        if (func_02044d54(iVar8) != 0) {
            goto neg4;
        }
        iVar9                                         = func_02028148(iVar9);
        *(s16 *) ((u8 *) p + (u32) iVar8 * 2 + 0x960) = (s16) iVar9;
        goto next4;
    neg4:
        *(s16 *) ((u8 *) p + (u32) iVar8 * 2 + 0x960) = -1;
    next4:
        iVar8 = iVar8 + 1;
    } while (iVar8 < 3);
    (void) puVar20;
}
