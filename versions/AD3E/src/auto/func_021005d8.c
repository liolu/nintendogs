/* compiler: 1.2/base */
/* func_020d8020 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021457c8[];
extern u8 data_021457e4[];
extern u8 data_02145800[];
extern u8 data_0214581c[];
extern u8 data_0214583c[];
extern u8 data_02145858[];
extern u8 data_02145878[];
extern u8 data_02145898[];
extern u8 data_021458bc[];
extern u8 data_0214572c[];
extern u8 data_02145714[];
extern u8 data_02145740[];
extern u8 data_0214571c[];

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

extern u8 data_02159eb4[];
extern void func_02100c38(void);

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

extern void func_020ff1b4(s32 a);
extern s32 func_020ff0dc(s32 a, u8 *p);
extern void func_0210350c(s32 a, s32 b);
extern void func_02103540(s32 a, s32 b);
extern void func_021034d8(s32 a, s32 b);
extern void func_0210334c(s32 a, s32 b);
extern void func_021032f0(s32 a, s32 b);
extern void func_020ed458(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020ed59c(s32 a, s32 b, s32 c);
extern void func_020f2774(void);
extern void func_020f2314(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020f1d00(s32 a, s32 b);
extern void func_02102608(s32 a, s32 b);
extern void func_02102dd4(s32 a, s32 b, s32 c);
extern s32 func_020ff42c(s32 a, u8 *b, s32 c);
extern s32 func_02099ff0(s32 a);
extern s32 func_0209a094(s32 a);
extern s32 func_020276f8(s32 a);
extern s32 func_020449ac(s32 a);
extern u32 func_02102cd0(s32 a, u32 b);
extern void func_020ff5e8(s32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_020280c8(s32 a);
extern u16 *func_020d049c(s16 a);
extern s32 func_01ffdb08(s16 a);
extern s32 func_020449c4(s16 a);
extern s32 func_02033ed0(s32 a);
extern void func_02102c14(s32 a, s32 b, s32 c);
extern s32 func_0209a558(s32 a, s32 b, s32 c);
extern void func_0209ff1c(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_02102df4(s32 a, s32 b, s32 c, s32 d);
extern void func_020f9614(s32 a);

void func_021005d8(Obj *p, s32 param_2, s32 param_3, u32 param_4) {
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
    func_020ff1b4(5);
    func_020ff1b4(14);
    iVar8  = func_020ff0dc(14, data_021457c8);
    iVar9  = func_020ff0dc(14, data_021457e4);
    iVar10 = func_020ff0dc(14, data_02145800);
    iVar11 = (Unk1 *) func_020ff0dc(14, data_0214581c);
    iVar12 = func_020ff0dc(14, data_0214583c);
    func_0210350c(2, iVar8);
    func_02103540(2, iVar9);
    func_021034d8(2, iVar10);
    func_0210334c(2, (s32) iVar11);
    func_021032f0(2, iVar12);
    func_020ed458(14, data_02145858, data_02145878, data_02145898, data_021458bc);
    *(s32 *) (*(u8 **) data_02159eb4 + 0xc838) = 7;
    *(s32 *) (*(u8 **) data_02159eb4 + 0xc83c) = 1;
    p->f01c                                    = 0;
    p->f024                                    = 0;
    func_020ed59c(2, 0, 3);
    func_020f2774();
    func_020f2314(0, (s32) iVar11, iVar9, 0x18, 0);
    func_020f1d00(0, 0x18);
    iVar8 = 0;
    do {
        func_020f2314(0, (s32) iVar11, iVar9, iVar8 + 0x13, 0);
        func_020f1d00(0, iVar8 + 0x13);
        iVar8 = iVar8 + 1;
    } while (iVar8 < 5);
    func_02102608(1, 1);
    func_02102608(0, 1);
    func_02102608(3, 1);
    func_02102608(2, 3);
    func_02102dd4(2, 0x18, 1);
    func_02102dd4(2, 0x52, 1);
    func_02102dd4(2, 0x53, 1);
    sVar7    = func_020ff42c(4, (u8 *) p + 0x94, 70);
    p->f004  = sVar7;
    p->count = 0;
    iVar8    = 0;
    do {
        iVar9 = func_02099ff0(iVar8);
        if (iVar9 != 0) {
            p->count = p->count + 1;
        }
        iVar8 = iVar8 + 1;
    } while (iVar8 < 3);
    *(H9 *) (local_68 + 3) = *(H9 *) data_0214572c;
    iVar8                  = 0;
    if (0 < 3 - p->count) {
        s32 jj;
        u16 *pt;
        pt       = local_68 + 3;
        local_6c = iVar8;
        do {
            jj = local_6c;
            do {
                func_02102c14(2, (u16) (jj + pt[0]), 0);
                func_02102c14(2, (u16) (jj + pt[1]), 0);
                func_02102c14(2, (u16) (jj + pt[2]), 0);
                jj = jj + 1;
            } while (jj < 5);
            iVar8 = iVar8 + 1;
            pt    = pt + 3;
        } while (iVar8 < 3 - p->count);
    }
    *(H3 *) local_68 = *(H3 *) data_02145714;
    p->hw[2]         = -1;
    p->hw[1]         = p->hw[2];
    p->hw[0]         = p->hw[1];
    iVar8            = 0;
    if (p->count > 0) {
        do {
            iVar9  = func_0209a094(iVar8);
            iVar10 = func_02099ff0(iVar8);
            if (iVar10 != 0) {
                iVar11 = (Unk1 *) func_020276f8(iVar10);
                iVar11 = (Unk1 *) func_020449ac((s32) iVar11);
                uVar1  = local_68[iVar8];
                uVar13 = func_02102cd0(2, uVar1);
                func_020ff5e8(2, uVar1, uVar13, iVar11->unk_88, iVar11->unk_8c, iVar11->unk_90, 0, 0);
                iVar10       = func_020280c8(iVar10);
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
            pu = func_020d049c(ci);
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
            if (func_020449c4(ci) != 0) {
                goto pos3;
            }
            if (func_02033ed0(vv) == 0) {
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
    func_02102c14(2, 5, 0);
    func_02102c14(2, 6, 0);
    func_02102c14(2, 0x11, 0);
    func_02102c14(2, 0x12, 0);
    func_02102c14(2, 0x28, 0);
    func_02102c14(2, 0x29, 0);
    if (*(s16 *) q80 != -1) {
        iVar8 = func_0209a558((s32) p + 0x94, p->f004, *(s16 *) q80);
        if (iVar8 >= 0) {
            q6c->unk_0c = (s16) iVar8;
        }
    }
    puVar20             = auStack_50;
    *(H13 *) auStack_50 = *(H13 *) data_02145740;
    local_34            = *(T4 *) data_0214571c;
    func_0209ff1c((s32) p + 0x2c, (s32) func_02100c38, (s32) &local_34, (s32) auStack_50, 13, 5, 48, p->f004, q6c->unk_0c);
    func_02102df4(2, 0x18, -255, 0);
    func_02102df4(2, 0x52, -255, 0);
    func_02102df4(2, 0x53, -255, 0);
    func_020f9614(0);
    iVar8 = 0;
    do {
        iVar9 = func_01ffdb08(iVar8);
        if (iVar9 == 0) {
            goto neg4;
        }
        if (func_020449c4(iVar8) != 0) {
            goto neg4;
        }
        iVar9                                         = func_020280c8(iVar9);
        *(s16 *) ((u8 *) p + (u32) iVar8 * 2 + 0x960) = (s16) iVar9;
        goto next4;
    neg4:
        *(s16 *) ((u8 *) p + (u32) iVar8 * 2 + 0x960) = -1;
    next4:
        iVar8 = iVar8 + 1;
    } while (iVar8 < 3);
    (void) puVar20;
}
