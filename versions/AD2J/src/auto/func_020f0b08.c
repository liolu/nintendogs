/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020c9b0c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_02141474[];
extern u8 data_02141474[];
extern u8 data_02141490[];
extern u8 data_021414ac[];
extern u8 data_021414c8[];
extern u8 data_02141504[];
extern u8 data_02141524[];
extern u8 data_02141544[];
extern u8 data_021414e8[];
extern u8 data_02141568[];
extern u8 data_021413c0[];
extern u8 data_021413d8[];
extern u8 data_021413c8[];
extern u8 data_021413ec[];

typedef struct {
    u8 pad_0[0xc];
    s16 unk_0c;
} Unk2;

typedef struct {
    u8 pad_0[0x88];
    s32 unk_88;
    s32 unk_8c;
    s32 unk_90;
} Unk1;

extern u8 data_021554e8[];
extern void func_020f1170(void);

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
    s32 count;
    s32 unk_04;
    u8 pad_8[0x14];
    s32 unk_1c;
    u8 pad_20[0x4];
    s32 unk_24;
    u8 pad_28[0x74c];
    s16 hw[9];
    u8 pad_786[0x1ce];
    s16 unk_954[9];
    u8 pad_966[0x2];
} Obj;

extern void func_020ef708(s32 a);
extern s32 func_020ef630(s32 a, u8 *p);
extern void func_020f3964(s32 a, s32 b);
extern void func_020f3998(s32 a, s32 b);
extern void func_020f3930(s32 a, s32 b);
extern void func_020f37a8(s32 a, s32 b);
extern void func_020f374c(s32 a, s32 b);
extern void func_020de60c(s32 a, u8 *b, u8 *c, u8 *d, u8 *e);
extern void func_020de748(s32 a, s32 b, s32 c);
extern void func_020e38ac(void);
extern void func_020e344c(s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_020e2e40(s32 a, s32 b);
extern void func_020f2b14(s32 a, s32 b);
extern void func_020f3258(s32 a, s32 b, s32 c);
extern s32 func_020ef958(s32 a, u8 *b, s32 c);
extern s32 func_020b4580(s32 a);
extern s32 func_020b4624(s32 a);
extern s32 func_02031048(s32 a);
extern s32 func_0204dfe8(s32 a);
extern u32 func_020f3158(s32 a, u32 b);
extern void func_020efb14(s32 a, u32 b, u32 c, s32 d, s32 e, s32 f, s32 g, s32 h);
extern s32 func_02031a18(s32 a);
extern u16 *func_02104b08(s16 a);
extern s32 func_01ffda04(s16 a);
extern s32 func_0204e000(s16 a);
extern s32 func_0203d74c(s32 a);
extern void func_020f309c(s32 a, s32 b, s32 c);
extern s32 func_020b4ae8(s32 a, s32 b, s32 c);
extern void func_020ba1a0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i);
extern void func_020f3278(s32 a, s32 b, s32 c, s32 d);
extern void func_020e9d68(s32 a);

void func_020f0b08(Obj *p, s32 param_2, s32 param_3, u32 param_4) {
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

    q80 = (u8 *) p + 0x8ec;
    q6c = (Unk2 *) ((u8 *) p + 0x8d8);
    func_020ef708(5);
    func_020ef708(14);
    iVar8  = func_020ef630(14, data_02141474);
    iVar9  = func_020ef630(14, data_02141490);
    iVar10 = func_020ef630(14, data_021414ac);
    iVar11 = (Unk1 *) func_020ef630(14, data_021414c8);
    iVar12 = func_020ef630(14, data_021414e8);
    func_020f3964(2, iVar8);
    func_020f3998(2, iVar9);
    func_020f3930(2, iVar10);
    func_020f37a8(2, (s32) iVar11);
    func_020f374c(2, iVar12);
    func_020de60c(14, data_02141504, data_02141524, data_02141544, data_02141568);
    *(s32 *) (*(u8 **) data_021554e8 + 0xb3a0) = 7;
    *(s32 *) (*(u8 **) data_021554e8 + 0xb3a4) = 1;
    p->unk_1c                                  = 0;
    p->unk_24                                  = 0;
    func_020de748(2, 0, 3);
    func_020e38ac();
    func_020e344c(0, (s32) iVar11, iVar9, 0x18, 0);
    func_020e2e40(0, 0x18);
    iVar8 = 0;
    do {
        func_020e344c(0, (s32) iVar11, iVar9, iVar8 + 0x13, 0);
        func_020e2e40(0, iVar8 + 0x13);
        iVar8 = iVar8 + 1;
    } while (iVar8 < 5);
    func_020f2b14(1, 1);
    func_020f2b14(0, 1);
    func_020f2b14(3, 1);
    func_020f2b14(2, 3);
    func_020f3258(2, 0x18, 1);
    func_020f3258(2, 0x52, 1);
    func_020f3258(2, 0x53, 1);
    sVar7     = func_020ef958(4, (u8 *) p + 0x94, 55);
    p->unk_04 = sVar7;
    p->count  = 0;
    iVar8     = 0;
    do {
        iVar9 = func_020b4580(iVar8);
        if (iVar9 != 0) {
            p->count = p->count + 1;
        }
        iVar8 = iVar8 + 1;
    } while (iVar8 < 3);
    *(H9 *) (local_68 + 3) = *(H9 *) data_021413d8;
    iVar8                  = 0;
    if (0 < 3 - p->count) {
        s32 jj;
        u16 *pt;
        pt       = local_68 + 3;
        local_6c = iVar8;
        do {
            jj = local_6c;
            do {
                func_020f309c(2, (u16) (jj + pt[0]), 0);
                func_020f309c(2, (u16) (jj + pt[1]), 0);
                func_020f309c(2, (u16) (jj + pt[2]), 0);
                jj = jj + 1;
            } while (jj < 5);
            iVar8 = iVar8 + 1;
            pt    = pt + 3;
        } while (iVar8 < 3 - p->count);
    }
    *(H3 *) local_68 = *(H3 *) data_021413c0;
    p->hw[2]         = -1;
    p->hw[1]         = p->hw[2];
    p->hw[0]         = p->hw[1];
    iVar8            = 0;
    if (p->count > 0) {
        do {
            iVar9  = func_020b4624(iVar8);
            iVar10 = func_020b4580(iVar8);
            if (iVar10 != 0) {
                iVar11 = (Unk1 *) func_02031048(iVar10);
                iVar11 = (Unk1 *) func_0204dfe8((s32) iVar11);
                uVar1  = local_68[iVar8];
                uVar13 = func_020f3158(2, uVar1);
                func_020efb14(2, uVar1, uVar13, iVar11->unk_88, iVar11->unk_8c, iVar11->unk_90, 0, 0);
                iVar10       = func_02031a18(iVar10);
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
            pu = func_02104b08(ci);
            vv = func_01ffda04(ci);
            if (pu == 0) {
                goto neg3;
            }
            if (*pu == 0xffff) {
                goto neg3;
            }
            if (vv == 0) {
                goto pos3;
            }
            if (func_0204e000(ci) != 0) {
                goto pos3;
            }
            if (func_0203d74c(vv) == 0) {
                goto neg3;
            }
        pos3:
            *(s16 *) ((u8 *) p + (u32) ci * 2 + 0x77a) = ((s16 *) pu)[3];
            goto next3;
        neg3:
            *(s16 *) ((u8 *) p + (u32) ci * 2 + 0x77a) = -1;
        next3:
            ci = ci + 1;
        } while (ci < 3);
    }
    func_020f309c(2, 5, 0);
    func_020f309c(2, 6, 0);
    func_020f309c(2, 0x11, 0);
    func_020f309c(2, 0x12, 0);
    func_020f309c(2, 0x28, 0);
    func_020f309c(2, 0x29, 0);
    if (*(s16 *) q80 != -1) {
        iVar8 = func_020b4ae8((s32) p + 0x94, p->unk_04, *(s16 *) q80);
        if (iVar8 >= 0) {
            q6c->unk_0c = (s16) iVar8;
        }
    }
    puVar20             = auStack_50;
    *(H13 *) auStack_50 = *(H13 *) data_021413ec;
    local_34            = *(T4 *) data_021413c8;
    func_020ba1a0((s32) p + 0x2c, (s32) func_020f1170, (s32) &local_34, (s32) auStack_50, 13, 5, 48, p->unk_04, q6c->unk_0c);
    func_020f3278(2, 0x18, -255, 0);
    func_020f3278(2, 0x52, -255, 0);
    func_020f3278(2, 0x53, -255, 0);
    func_020e9d68(0);
    iVar8 = 0;
    do {
        iVar9 = func_01ffda04(iVar8);
        if (iVar9 == 0) {
            goto neg4;
        }
        if (func_0204e000(iVar8) != 0) {
            goto neg4;
        }
        iVar9                                         = func_02031a18(iVar9);
        *(s16 *) ((u8 *) p + (u32) iVar8 * 2 + 0x780) = (s16) iVar9;
        goto next4;
    neg4:
        *(s16 *) ((u8 *) p + (u32) iVar8 * 2 + 0x780) = -1;
    next4:
        iVar8 = iVar8 + 1;
    } while (iVar8 < 3);
    (void) puVar20;
}
