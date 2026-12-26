/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0217e4c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Unk2;

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
    u8 unk_58[0x8];
    s32 unk_60;
    u8 unk_64[0x8];
    s32 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
    u8 unk_8c[0x7];
    u8 unk_93;
    u8 unk_94[0x5c];
    s16 unk_f0;
    u8 unk_f2[0xa];
    u16 unk_fc;
    u8 unk_fe[0x366];
    s32 unk_464;
    u8 unk_468[0x20];
    s32 unk_488;
} Obj;

extern u8 data_0214da80[];
extern u8 data_0215a064[];
extern u8 data_02150e58[];

extern s32 func_02022ddc(u8 *p, s32 a, s32 b);
extern s32 func_0202dfe4(u8 *p);
extern s32 func_020a5d38(void);
extern void func_020a5c2c(u8 *p);
extern s32 func_02114690(u8 *a, u8 *b);
extern void func_0203910c(u8 *p);
extern s32 func_02037130(u8 *p, s32 a);
extern void func_020285d8(u8 *p, u8 *a, u8 *b);
extern s32 func_020a5d54(void);
extern s32 func_0204496c(void);
extern s32 func_02028114(u8 *p);
extern void func_01ff832c(s32 a, void *b, void *c, void *d);
extern void func_02033e78(u8 *p);
extern s32 func_02026e58(u8 *p);
extern s32 func_0203278c(u8 *p, s32 a);
extern s32 func_01ffdb08(s32 a);
extern s32 func_0203614c(s32 a);
extern void func_0202706c(s32 a, s32 b);
extern void func_02027484(s32 a, u8 *b);
extern void func_020a5a1c(s32 a, s32 b);
extern u8 *func_020a5fcc(void);
extern void func_020394f8(u8 *p);
extern void func_0202d3cc(u8 *p);
extern void func_02037d34(u8 *p);
extern s32 func_02022e04(u8 *p, s32 a);
extern s32 func_0202cde8(u8 *p, s32 a, s32 b, s32 c);
extern u8 func_02029248(u8 *p);
extern s32 func_02026de0(u8 *p);
extern s32 func_020382c4(u8 *p);
extern void func_0203e5e8(u8 *p, s32 v);
extern void func_02033dd4(u8 *p);
extern void func_ov003_0217cd3c(u8 *p);
extern void func_ov003_02189adc(u8 *p);
extern void func_ov003_0218ac1c(u8 *p);


u32 func_ov003_0217c568(Obj *param_1)
{
    s32 fl;
    s32 local_44;
    s32 iVar8;
    s32 iVar13;
    s32 bVar7;
    s32 bVar3;
    s32 iVar9;
    s32 iVar10;
    s32 iVar11;
    s32 bVar4;
    s32 bVar5;
    u32 uVar12;
    s32 local_34[3];

    iVar13 = 0;
    iVar8 = func_02022ddc((u8 *) param_1, 1, 1);
    iVar9 = func_02022ddc((u8 *) param_1, 1, 3);
    bVar7 = 0;
    bVar4 = func_0202dfe4((u8 *) param_1);
    fl = ((s32)(*(vu16 *)0x04000304 & 0x8000) >> 15) == 0;
    bVar3 = 0;
    iVar10 = func_020a5d38();
    if (iVar10 != 0) {
        bVar5 = 1;
        if (((s32)(*(vu16 *)0x04000304 & 0x8000) >> 15 != 0) && (iVar8 == 0)) {
            bVar5 = 0;
        }
        if (bVar5) {
            bVar3 = 1;
        }
    }
    if ((u8)(s8)(param_1->unk_8b - 4) <= 1) {
        iVar10 = 0x2000;
    } else {
        iVar10 = 0x8000;
    }
    if (param_1->unk_fc < 0x1e) {
        func_020a5c2c((u8 *) param_1 + 0x26c);
        iVar11 = func_02114690(*(u8 **)data_0214da80, (u8 *) param_1 + 0x3b4);
        if (iVar11 != 0) {
            param_1->unk_93 = *(s8 *)(data_ov003_021987e0 + param_1->unk_8b);
        } else {
            param_1->unk_93 = 0;
        }
        func_0203910c((u8 *) param_1);
        local_44 = func_02037130((u8 *) param_1, 0x301);
    } else {
        func_020285d8((u8 *) param_1, (u8 *) param_1 + 0x26c, (u8 *) param_1 + 0x3b4);
        if (*(u16 *)(*(u8 **)data_0215a064 + 0xb8) == 0) {
            param_1->unk_93 = *(s8 *)(data_ov003_021987e0 + param_1->unk_8b);
        } else {
            param_1->unk_93 = 0;
        }
        if (bVar4) {
            local_34[0] = ((Unk1 *) data_02150e58)->unk_54;
            local_34[1] = ((Unk1 *) data_02150e58)->unk_60;
            local_34[2] = ((Unk1 *) data_02150e58)->unk_6c;
            func_01ff832c(-0x5000, local_34, (u8 *) param_1 + 0x26c, (u8 *) param_1 + 0x26c);
        }
        func_0203910c((u8 *) param_1);
        local_44 = func_02037130((u8 *) param_1, 0x313);
        if (local_44 < 0x19000) {
            func_02033e78((u8 *) param_1);
            bVar7 = 1;
        }
    }
    if (((s32)(*(vu16 *)0x04000304 & 0x8000) >> 15 == 0) &&
        (iVar11 = func_020a5d54(), param_1->unk_88 == iVar11) &&
        (iVar11 = func_0204496c(), param_1->unk_88 == iVar11) && (local_44 < 0x10000)) {
        iVar13 = func_02026e58((u8 *) param_1);
    }
    uVar12 = 0;
    do {
        bVar5 = func_0203278c((u8 *) param_1, uVar12);
        if (bVar5) {
            iVar11 = func_01ffdb08(uVar12);
            if (iVar11 != 0 && !func_0203614c(iVar11)) {
                func_0202706c(iVar11, 5);
                func_02027484(iVar11, (u8 *) param_1 + 0x2a0);
            }
        }
        uVar12 = (s16)(uVar12 + 1);
    } while ((s32)uVar12 < 3);
    if (iVar9 == 0 && func_020a5d54() == -1 && func_0204496c() == -1 && param_1->unk_464 == 0) {
        param_1->unk_464 = 1;
        {
            Unk2 *q = (Unk2 *) ((u32)func_020a5fcc() + 136);
            q->unk_6c = 1;
        }
        func_020a5a1c(0, -1);
    }
    if (!bVar4) {
        func_02037d34((u8 *) param_1);
    }
    if (param_1->unk_f0 == 1) {
        func_0202d3cc((u8 *) param_1);
    }
    if (iVar8 != 0 || iVar9 != 0) {
        func_ov003_0217cd3c((u8 *) param_1);
    } else {
        func_020394f8((u8 *) param_1);
    }
    bVar5 = func_02022e04((u8 *) param_1, 1);
    if (!bVar5 && (iVar8 = func_0202cde8((u8 *) param_1, 0, 0, 1), iVar8 != 0)) {
        do {                                                                            if (param_1->unk_f0 == 1) {                                            return func_02029248((u8 *) param_1);                                          }                                                                           {                                                                               s32 tr = func_02022e04((u8 *) param_1, 1);                                         if (tr == 0) {                                                                  return tr;                                                              }                                                                       }                                                                           return func_02029248((u8 *) param_1);                                          } while (0);
    }
    if (func_02026de0((u8 *) param_1)) {
        iVar8 = func_020382c4((u8 *) param_1);
        switch (iVar8) {
        case 0:
            func_0203e5e8((u8 *) param_1, 0x30f);
            break;
        case 1:
            func_0203e5e8((u8 *) param_1, 0x311);
            break;
        case 2:
            func_0203e5e8((u8 *) param_1, 0x312);
            break;
        case 3:
            func_0203e5e8((u8 *) param_1, 0x313);
        }
        if (param_1->unk_f0 == 1) {
            func_02029248((u8 *) param_1);
        } else if (func_02022e04((u8 *) param_1, 1)) {
            func_02029248((u8 *) param_1);
        }
        do {                                                                            if (param_1->unk_f0 == 1) {                                            return func_02029248((u8 *) param_1);                                          }                                                                           {                                                                               s32 tr = func_02022e04((u8 *) param_1, 1);                                         if (tr == 0) {                                                                  return tr;                                                              }                                                                       }                                                                           return func_02029248((u8 *) param_1);                                          } while (0);
    }
    if (iVar13 == 0) {
        goto after_chain;
    }
    if (iVar13 == 1) {
        goto case_1;
    }
    if (iVar13 == 2) {
        goto case_2;
    }
    if (iVar13 != 3) {
        goto tail_r;
    }
    goto case_3;
case_1:
    func_0203e5e8((u8 *) param_1, 0xf5);
    goto tail_r;
case_2:
    func_0203e5e8((u8 *) param_1, 0xfe);
    goto tail_r;
case_3:
    func_0203e5e8((u8 *) param_1, 0x107);
tail_r:
    do {                                                                            if (param_1->unk_f0 == 1) {                                            return func_02029248((u8 *) param_1);                                          }                                                                           {                                                                               s32 tr = func_02022e04((u8 *) param_1, 1);                                         if (tr == 0) {                                                                  return tr;                                                              }                                                                       }                                                                           return func_02029248((u8 *) param_1);                                          } while (0);
after_chain:
    iVar8 = func_020a5d54();
    if (iVar8 != -1 && (iVar8 = func_0204496c(), iVar8 != -1) && (iVar8 = func_0204496c(), param_1->unk_88 != iVar8)) {
        func_0203e5e8((u8 *) param_1, 0x35a);
        func_02033dd4((u8 *) param_1);
        do {                                                                            if (param_1->unk_f0 == 1) {                                            return func_02029248((u8 *) param_1);                                          }                                                                           {                                                                               s32 tr = func_02022e04((u8 *) param_1, 1);                                         if (tr == 0) {                                                                  return tr;                                                              }                                                                       }                                                                           return func_02029248((u8 *) param_1);                                          } while (0);
    }
    if (bVar7 && ((bVar3 || fl || bVar4) &&
                  (iVar8 = func_02028114((u8 *) param_1), local_44 < (s32)((((s64)iVar10 * iVar8) + 0x800) >> 12)))) {
        if (iVar9 != 0) {
            func_ov003_02189adc((u8 *) param_1);
        } else {
            param_1->unk_488 = 0;
            func_ov003_0218ac1c((u8 *) param_1);
        }
        do {                                                                            if (param_1->unk_f0 == 1) {                                            return func_02029248((u8 *) param_1);                                          }                                                                           {                                                                               s32 tr = func_02022e04((u8 *) param_1, 1);                                         if (tr == 0) {                                                                  return tr;                                                              }                                                                       }                                                                           return func_02029248((u8 *) param_1);                                          } while (0);
    }
    if (param_1->unk_fc <= 600) {
        return param_1->unk_fc;
    }
    iVar8 = func_020382c4((u8 *) param_1);
    switch (iVar8) {
    case 0:
        func_0203e5e8((u8 *) param_1, 0x30f);
        break;
    case 1:
        func_0203e5e8((u8 *) param_1, 0x311);
        break;
    case 2:
        func_0203e5e8((u8 *) param_1, 0x312);
        break;
    case 3:
        func_0203e5e8((u8 *) param_1, 0x313);
    }
    if (param_1->unk_f0 == 1) {
        func_02029248((u8 *) param_1);
    } else if (func_02022e04((u8 *) param_1, 1)) {
        func_02029248((u8 *) param_1);
    }
    do {                                                                            if (param_1->unk_f0 == 1) {                                            return func_02029248((u8 *) param_1);                                          }                                                                           {                                                                               s32 tr = func_02022e04((u8 *) param_1, 1);                                         if (tr == 0) {                                                                  return tr;                                                              }                                                                       }                                                                           return func_02029248((u8 *) param_1);                                          } while (0);
}
