/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_0218d794 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x4c];
    u32 unk_4c;
    u8 pad_50[0x8];
    u32 unk_58;
    u32 unk_5c;
    u8 pad_60[0x4];
    u32 unk_64;
    u32 unk_68;
} Unk2;

typedef struct {
    u8 pad_0[0x96];
    s16 unk_96;
} Unk1;

typedef struct {
    u8 pad_0[0x25c];
    s32 unk_25c;
    s32 unk_260;
    s32 unk_264;
    s32 unk_268;
    u8 pad_26c[0x34];
    s32 unk_2a0;
    u8 pad_2a4[0x4];
    s32 unk_2a8;
    u8 pad_2ac[0x1fc];
    s32 unk_4a8;
    u8 pad_4ac[0x4];
    s32 unk_4b0;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern s32 func_0203f96c(u8 *p);
extern void func_02038f00(u8 *p);
extern void func_02070eec(s32 a, s32 *b);
extern void func_0209924c(s32 *a, s32 *b, s32 *c);
extern s32 func_02099208(s32 *a, s32 *b);
extern void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
extern void func_02099280(s32 *a, s32 *b, s32 *c);
extern s32 func_02031a64(u8 *p);
extern void func_02031f28(u8 *p, s32 *a, s32 *b);
extern s32 func_02031a70(u8 *p);
extern void func_0201db14(u8 *p, s32 a);
extern void func_02009290(u8 *p, s32 a);
extern s32 func_ov002_02192818(u8 *p);
extern s32 func_0206b840(void);
extern void func_02032b7c(u8 *p);
extern void func_0203d650(u8 *p);
extern void func_020392d8(u8 *p);
extern void func_0203f798(u8 *p);
extern void func_020317a4(u8 *p, s32 a, s32 b);
extern void func_02047c30(u8 *p, s32 a);

void func_ov002_0218b864(Obj *param_1, s32 param_2, s32 param_3, s32 param_4, s32 param_5) {
    Unk1 *iVar4;
    s32 iVar7;
    s32 uVar5;
    s32 aV[3];
    u32 uVar6;
    s32 aRes[9];
    s32 aT[9];
    s32 aP[3];
    s32 aQ[3];

    iVar4 = (Unk1 *) ((u8 *) func_0203f96c((u8 *) param_1));
    iVar7 = param_1->unk_4a8 >> 3;
    func_02038f00((u8 *) param_1);
    if (iVar4->unk_96 == 6) {
        func_02070eec((s32) (u8 *) iVar4, aP);
    } else {
        *(T3 *) aP = *(T3 *) (data_021554c8 + 0x9c);
    }
    *(T3 *) ((u8 *) param_1 + 0x3d8) = *(T3 *) aP;
    func_0209924c((s32 *) ((u8 *) param_1 + 0x3d8), (s32 *) ((u8 *) param_1 + 0x2dc), aV);
    {
        u32 v3, v2;
        v2                       = ((Unk2 *) data_021520d0)->unk_58;
        v3                       = ((Unk2 *) data_021520d0)->unk_4c;
        aT[1]                    = v2;
        v2                       = *(vu32 *) (data_021520d0 + 0x50);
        *(volatile s32 *) &aT[0] = v3;
        v3                       = ((Unk2 *) data_021520d0)->unk_64;
        aT[3]                    = v2;
        v2                       = ((Unk2 *) data_021520d0)->unk_68;
        aT[2]                    = v3;
        v3                       = ((Unk2 *) data_021520d0)->unk_5c;
        aT[5]                    = v2;
        v2                       = *(vu32 *) (data_021520d0 + 0x60);
        aT[4]                    = v3;
        v3                       = *(vu32 *) (data_021520d0 + 0x54);
        *(volatile s32 *) &aT[7] = v2;
        v2                       = *(u32 *) ((int) data_021520d0 + 0x6c);
        aT[6]                    = v3;
        aT[8]                    = v2;
    }
    uVar5   = func_02099208(&aT[0], aV);
    aRes[0] = ((s32) ((((s64) (s32) (aT[0])) * (s32) (uVar5) + 0x800) >> 12));
    aRes[1] = ((s32) ((((s64) (s32) (aT[1])) * (s32) (uVar5) + 0x800) >> 12));
    aRes[2] = ((s32) ((((s64) (s32) (aT[2])) * (s32) (uVar5) + 0x800) >> 12));
    uVar5   = func_02099208(&aT[3], aV);
    aRes[3] = ((s32) ((((s64) (s32) (aT[3])) * (s32) (uVar5) + 0x800) >> 12));
    aRes[4] = ((s32) ((((s64) (s32) (aT[4])) * (s32) (uVar5) + 0x800) >> 12));
    aRes[5] = ((s32) ((((s64) (s32) (aT[5])) * (s32) (uVar5) + 0x800) >> 12));
    uVar5   = func_02099208(&aT[6], aV);
    aRes[6] = ((s32) ((((s64) (s32) (aT[6])) * (s32) (uVar5) + 0x800) >> 12));
    aRes[7] = ((s32) ((((s64) (s32) (aT[7])) * (s32) (uVar5) + 0x800) >> 12));
    aRes[8] = ((s32) ((((s64) (s32) (aT[8])) * (s32) (uVar5) + 0x800) >> 12));
    func_01ff832c(0x2008, &aRes[0], (s32 *) ((u8 *) param_1 + 0x2dc), (s32 *) ((u8 *) param_1 + 0x3d8));
    func_01ff832c(0x300c, &aRes[3], (s32 *) ((u8 *) param_1 + 0x3d8), (s32 *) ((u8 *) param_1 + 0x3d8));
    func_02099280(&aRes[6], (s32 *) ((u8 *) param_1 + 0x3d8), (s32 *) ((u8 *) param_1 + 0x3d8));
    func_0209924c(aP, (s32 *) ((u8 *) param_1 + 0x300), aV);
    uVar5 = func_02099208(&aT[0], aV);
    if (param_3 != 0) {
        uVar6            = func_02031a64((u8 *) param_1);
        param_1->unk_25c = ((s32) ((((s64) (s32) (uVar6)) * (s32) (-15) + 0x800) >> 12));
        param_1->unk_264 = param_1->unk_25c * -9;
    }
    if (param_4 != 0) {
        func_02031f28((u8 *) param_1, aQ, (s32 *) 0);
        uVar6 = func_02099208(&aT[6], aQ);
        aQ[0] = ((s32) ((((s64) (s32) (aT[6])) * (s32) (uVar6) + 0x800) >> 12));
        aQ[1] = ((s32) ((((s64) (s32) (aT[7])) * (s32) (uVar6) + 0x800) >> 12));
        aQ[2] = ((s32) ((((s64) (s32) (aT[8])) * (s32) (uVar6) + 0x800) >> 12));
        if (uVar5 > 0) {
            uVar6 = func_02031a70((u8 *) param_1);
            func_01ff832c(((s32) ((((s64) (s32) (-0x300c)) * (s32) (uVar6) + 0x800) >> 12)), &aT[0], aQ, aQ);
        } else {
            uVar6 = func_02031a70((u8 *) param_1);
            func_01ff832c(((s32) ((((s64) (s32) (0x300c)) * (s32) (uVar6) + 0x800) >> 12)), &aT[0], aQ, aQ);
        }
        param_1->unk_260 = (aQ[0] - param_1->unk_2a0) >> 4;
        param_1->unk_268 = (aQ[2] - param_1->unk_2a8) >> 4;
        if (uVar5 > iVar7) {
            func_01ff832c(uVar5 - iVar7, &aT[0], aV, aV);
        } else if (uVar5 < -iVar7) {
            func_01ff832c(uVar5 - iVar7, &aT[0], aV, aV);
        }
        param_1->unk_260 = param_1->unk_260 + (aV[0] >> 6);
        param_1->unk_268 = param_1->unk_268 + (aV[2] >> 6);
    }
    func_0201db14((u8 *) param_1, param_2);
    func_02009290((u8 *) param_1 + 0x958, 0x27);
    param_1->unk_4b0 = param_1->unk_4b0 - 1;
    iVar7            = func_ov002_02192818((u8 *) param_1);
    if (iVar7 != 0) {
        return;
    }
    iVar7 = func_0206b840();
    if (iVar7 == 0) {
        func_02032b7c((u8 *) param_1);
        func_0203d650((u8 *) param_1);
        func_020392d8((u8 *) param_1);
        func_0203f798((u8 *) param_1);
        return;
    }
    if (param_1->unk_4b0 > 0) {
        goto L4e4;
    }
    func_020317a4((u8 *) param_1, 5, 0x19);
    func_02047c30((u8 *) param_1, 0x414);
    return;
L4e4:
    if (param_5 == 0) {
        return;
    }
    {
        u32 lcg                = *(u32 *) data_0214a674 * 0x10dcd + 1;
        *(u32 *) data_0214a674 = lcg;
        uVar6                  = (u16) ((((u32) (u16) lcg) * 7u) >> 16);
    }
    if (uVar6 == 0) {
        goto L41a;
    }
    if (uVar6 == 1) {
        goto LCHK;
    }
    func_02047c30((u8 *) param_1, 0x418);
    return;
L41a:
    func_02047c30((u8 *) param_1, 0x419);
    return;
LCHK:
    if (uVar5 <= 0) {
        goto L41b;
    }
    func_02047c30((u8 *) param_1, 0x41b);
    return;
L41b:
    func_02047c30((u8 *) param_1, 0x41a);
}
