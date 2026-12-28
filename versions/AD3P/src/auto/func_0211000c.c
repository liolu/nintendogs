/* compiler: 1.2/base */
/* func_0211013c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021487e0[];
extern u8 data_021487fc[];
extern u8 data_02148818[];
extern u8 data_02148834[];
extern u8 data_02148854[];
extern u8 data_02148870[];
extern u8 data_02148890[];
extern u8 data_021488b0[];
extern u8 data_021488d4[];
extern u8 data_02148744[];
extern u8 data_0214872c[];
extern u8 data_02148758[];
extern u8 data_02148734[];

typedef struct {
    u8 unk_00[0xc];
    s16 unk_0c;
} Unk2;

typedef struct {
    u8 unk_00[0x88];
    s32 unk_88;
    s32 unk_8c;
    s32 unk_90;
} Unk1;

extern u8 data_0215bca8[];
extern void func_0211066c(void);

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

extern void func_0210ea8c(s32 a);
extern s32 func_0210e9b4(s32 a, u8 *p);
extern void func_02112f60(s32 a, s32 b);
extern void func_02112f94(s32 a, s32 b);
extern void func_02112f2c(s32 a, s32 b);
extern void func_02112da0(s32 a, s32 b);
extern void func_02112d44(s32 a, s32 b);
extern void func_020fc7c8(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020fc90c(s32 a, s32 b, s32 c);
extern void func_02101d3c(void);
extern void func_021018dc(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_021012c8(s32 a, s32 b);
extern void func_0211203c(s32 a, s32 b);
extern void func_02112828(s32 a, s32 b, s32 c);
extern s32 func_0210ee60(s32 a, u8 *b, s32 c);
extern s32 func_0211b0ac(s32 a);
extern s32 func_0211b150(s32 a);
extern s32 func_02027708(s32 a);
extern s32 func_02044ccc(s32 a);
extern u32 func_02112724(s32 a, u32 b);
extern void func_0210f01c(s32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_020280d8(s32 a);
extern u16 *func_02095378(s16 a);
extern s32 func_01ffdb08(s16 a);
extern s32 func_02044ce4(s16 a);
extern s32 func_020341f0(s32 a);
extern void func_02112668(s32 a, s32 b, s32 c);
extern s32 func_0211b614(s32 a, s32 b, s32 c);
extern void func_021210f8(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_02112848(s32 a, s32 b, s32 c, s32 d);
extern void func_02108e6c(s32 a);

void func_0211000c(Obj *p, s32 param_2, s32 param_3, u32 param_4) {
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

    q80 = (u8 *) p + 0x1c80;
    q6c = (Unk2 *) ((u8 *) p + 0x1c6c);
    func_0210ea8c(5);
    func_0210ea8c(14);
    iVar8  = func_0210e9b4(14, data_021487e0);
    iVar9  = func_0210e9b4(14, data_021487fc);
    iVar10 = func_0210e9b4(14, data_02148818);
    iVar11 = (Unk1 *) func_0210e9b4(14, data_02148834);
    iVar12 = func_0210e9b4(14, data_02148854);
    func_02112f60(2, iVar8);
    func_02112f94(2, iVar9);
    func_02112f2c(2, iVar10);
    func_02112da0(2, (s32) iVar11);
    func_02112d44(2, iVar12);
    func_020fc7c8(14, data_02148870, data_02148890, data_021488b0, data_021488d4);
    *(s32 *) (*(u8 **) data_0215bca8 + 0xc838) = 7;
    *(s32 *) (*(u8 **) data_0215bca8 + 0xc83c) = 1;
    p->f01c                                    = 0;
    p->f024                                    = 0;
    func_020fc90c(2, 0, 3);
    func_02101d3c();
    func_021018dc(0, (s32) iVar11, iVar9, 0x18, 0);
    func_021012c8(0, 0x18);
    iVar8 = 0;
    do {
        func_021018dc(0, (s32) iVar11, iVar9, iVar8 + 0x13, 0);
        func_021012c8(0, iVar8 + 0x13);
        iVar8 = iVar8 + 1;
    } while (iVar8 < 5);
    func_0211203c(1, 1);
    func_0211203c(0, 1);
    func_0211203c(3, 1);
    func_0211203c(2, 3);
    func_02112828(2, 0x18, 1);
    func_02112828(2, 0x52, 1);
    func_02112828(2, 0x53, 1);
    sVar7    = func_0210ee60(4, (u8 *) p + 0x94, 70);
    p->f004  = sVar7;
    p->count = 0;
    iVar8    = 0;
    do {
        iVar9 = func_0211b0ac(iVar8);
        if (iVar9 != 0) {
            p->count = p->count + 1;
        }
        iVar8 = iVar8 + 1;
    } while (iVar8 < 3);
    *(H9 *) (local_68 + 3) = *(H9 *) data_02148744;
    iVar8                  = 0;
    if (0 < 3 - p->count) {
        s32 jj;
        u16 *pt;
        pt       = local_68 + 3;
        local_6c = iVar8;
        do {
            jj = local_6c;
            do {
                func_02112668(2, (u16) (jj + pt[0]), 0);
                func_02112668(2, (u16) (jj + pt[1]), 0);
                func_02112668(2, (u16) (jj + pt[2]), 0);
                jj = jj + 1;
            } while (jj < 5);
            iVar8 = iVar8 + 1;
            pt    = pt + 3;
        } while (iVar8 < 3 - p->count);
    }
    *(H3 *) local_68 = *(H3 *) data_0214872c;
    p->hw[2]         = -1;
    p->hw[1]         = p->hw[2];
    p->hw[0]         = p->hw[1];
    iVar8            = 0;
    if (p->count > 0) {
        do {
            iVar9  = func_0211b150(iVar8);
            iVar10 = func_0211b0ac(iVar8);
            if (iVar10 != 0) {
                iVar11 = (Unk1 *) func_02027708(iVar10);
                iVar11 = (Unk1 *) func_02044ccc((s32) iVar11);
                uVar1  = local_68[iVar8];
                uVar13 = func_02112724(2, uVar1);
                func_0210f01c(2, uVar1, uVar13, iVar11->unk_88, iVar11->unk_8c, iVar11->unk_90, 0, 0);
                iVar10       = func_020280d8(iVar10);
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
            pu = func_02095378(ci);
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
            if (func_02044ce4(ci) != 0) {
                goto pos3;
            }
            if (func_020341f0(vv) == 0) {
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
    func_02112668(2, 5, 0);
    func_02112668(2, 6, 0);
    func_02112668(2, 0x11, 0);
    func_02112668(2, 0x12, 0);
    func_02112668(2, 0x28, 0);
    func_02112668(2, 0x29, 0);
    if (*(s16 *) q80 != -1) {
        iVar8 = func_0211b614((s32) p + 0x94, p->f004, *(s16 *) q80);
        if (iVar8 >= 0) {
            q6c->unk_0c = (s16) iVar8;
        }
    }
    puVar20             = auStack_50;
    *(H13 *) auStack_50 = *(H13 *) data_02148758;
    local_34            = *(T4 *) data_02148734;
    func_021210f8((s32) p + 0x2c, (s32) func_0211066c, (s32) &local_34, (s32) auStack_50, 13, 5, 48, p->f004, q6c->unk_0c);
    func_02112848(2, 0x18, -255, 0);
    func_02112848(2, 0x52, -255, 0);
    func_02112848(2, 0x53, -255, 0);
    func_02108e6c(0);
    iVar8 = 0;
    do {
        iVar9 = func_01ffdb08(iVar8);
        if (iVar9 == 0) {
            goto neg4;
        }
        if (func_02044ce4(iVar8) != 0) {
            goto neg4;
        }
        iVar9                                         = func_020280d8(iVar9);
        *(s16 *) ((u8 *) p + (u32) iVar8 * 2 + 0x960) = (s16) iVar9;
        goto next4;
    neg4:
        *(s16 *) ((u8 *) p + (u32) iVar8 * 2 + 0x960) = -1;
    next4:
        iVar8 = iVar8 + 1;
    } while (iVar8 < 3);
    (void) puVar20;
}
