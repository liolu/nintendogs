/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0217e4c8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214da80[];
extern u8 data_ov003_021987e0[];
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


u32 func_ov003_0217c568(u8 *param_1)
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
    s32 local_2c;
    s32 local_30;
    u8 bVar6;

    iVar13 = 0;
    iVar8 = func_02022ddc(param_1, 1, 1);
    iVar9 = func_02022ddc(param_1, 1, 3);
    bVar7 = 0;
    bVar4 = func_0202dfe4(param_1);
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
    if ((u8)(s8)(*(s8 *)(param_1 + 0x8b) - 4) <= 1) {
        iVar10 = 0x2000;
    } else {
        iVar10 = 0x8000;
    }
    if (*(u16 *)(param_1 + 0xfc) < 0x1e) {
        func_020a5c2c(param_1 + 0x26c);
        iVar11 = func_02114690(*(u8 **)data_0214da80, param_1 + 0x3b4);
        if (iVar11 != 0) {
            *(u8 *)(param_1 + 0x93) = *(s8 *)(data_ov003_021987e0 + *(s8 *)(param_1 + 0x8b));
        } else {
            *(u8 *)(param_1 + 0x93) = 0;
        }
        func_0203910c(param_1);
        local_44 = func_02037130(param_1, 0x301);
    } else {
        func_020285d8(param_1, param_1 + 0x26c, param_1 + 0x3b4);
        if (*(u16 *)(*(u8 **)data_0215a064 + 0xb8) == 0) {
            *(u8 *)(param_1 + 0x93) = *(s8 *)(data_ov003_021987e0 + *(s8 *)(param_1 + 0x8b));
        } else {
            *(u8 *)(param_1 + 0x93) = 0;
        }
        if (bVar4) {
            local_34[0] = *(s32 *)(data_02150e58 + 0x54);
            local_34[1] = *(s32 *)(data_02150e58 + 0x60);
            local_34[2] = *(s32 *)(data_02150e58 + 0x6c);
            func_01ff832c(-0x5000, local_34, param_1 + 0x26c, param_1 + 0x26c);
        }
        func_0203910c(param_1);
        local_44 = func_02037130(param_1, 0x313);
        if (local_44 < 0x19000) {
            func_02033e78(param_1);
            bVar7 = 1;
        }
    }
    if (((s32)(*(vu16 *)0x04000304 & 0x8000) >> 15 == 0) &&
        (iVar11 = func_020a5d54(), *(s8 *)(param_1 + 0x88) == iVar11) &&
        (iVar11 = func_0204496c(), *(s8 *)(param_1 + 0x88) == iVar11) && (local_44 < 0x10000)) {
        iVar13 = func_02026e58(param_1);
    }
    uVar12 = 0;
    do {
        bVar5 = func_0203278c(param_1, uVar12);
        if (bVar5) {
            iVar11 = func_01ffdb08(uVar12);
            if (iVar11 != 0 && !func_0203614c(iVar11)) {
                func_0202706c(iVar11, 5);
                func_02027484(iVar11, param_1 + 0x2a0);
            }
        }
        uVar12 = (s16)(uVar12 + 1);
    } while ((s32)uVar12 < 3);
    if (iVar9 == 0 && func_020a5d54() == -1 && func_0204496c() == -1 && *(s32 *)(param_1 + 0x464) == 0) {
        *(s32 *)(param_1 + 0x464) = 1;
        {
            u32 q = (u32)func_020a5fcc() + 136;
            *(s32 *)(q + 0x6c) = 1;
        }
        func_020a5a1c(0, -1);
    }
    if (!bVar4) {
        func_02037d34(param_1);
    }
    if (*(s16 *)(param_1 + 0xf0) == 1) {
        func_0202d3cc(param_1);
    }
    if (iVar8 != 0 || iVar9 != 0) {
        func_ov003_0217cd3c(param_1);
    } else {
        func_020394f8(param_1);
    }
    bVar5 = func_02022e04(param_1, 1);
    if (!bVar5 && (iVar8 = func_0202cde8(param_1, 0, 0, 1), iVar8 != 0)) {
        do {                                                                            if (*(s16 *)(param_1 + 0xf0) == 1) {                                            return func_02029248(param_1);                                          }                                                                           {                                                                               s32 tr = func_02022e04(param_1, 1);                                         if (tr == 0) {                                                                  return tr;                                                              }                                                                       }                                                                           return func_02029248(param_1);                                          } while (0);
    }
    if (func_02026de0(param_1)) {
        iVar8 = func_020382c4(param_1);
        switch (iVar8) {
        case 0:
            func_0203e5e8(param_1, 0x30f);
            break;
        case 1:
            func_0203e5e8(param_1, 0x311);
            break;
        case 2:
            func_0203e5e8(param_1, 0x312);
            break;
        case 3:
            func_0203e5e8(param_1, 0x313);
        }
        if (*(s16 *)(param_1 + 0xf0) == 1) {
            func_02029248(param_1);
        } else if (func_02022e04(param_1, 1)) {
            func_02029248(param_1);
        }
        do {                                                                            if (*(s16 *)(param_1 + 0xf0) == 1) {                                            return func_02029248(param_1);                                          }                                                                           {                                                                               s32 tr = func_02022e04(param_1, 1);                                         if (tr == 0) {                                                                  return tr;                                                              }                                                                       }                                                                           return func_02029248(param_1);                                          } while (0);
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
    func_0203e5e8(param_1, 0xf5);
    goto tail_r;
case_2:
    func_0203e5e8(param_1, 0xfe);
    goto tail_r;
case_3:
    func_0203e5e8(param_1, 0x107);
tail_r:
    do {                                                                            if (*(s16 *)(param_1 + 0xf0) == 1) {                                            return func_02029248(param_1);                                          }                                                                           {                                                                               s32 tr = func_02022e04(param_1, 1);                                         if (tr == 0) {                                                                  return tr;                                                              }                                                                       }                                                                           return func_02029248(param_1);                                          } while (0);
after_chain:
    iVar8 = func_020a5d54();
    if (iVar8 != -1 && (iVar8 = func_0204496c(), iVar8 != -1) && (iVar8 = func_0204496c(), *(s8 *)(param_1 + 0x88) != iVar8)) {
        func_0203e5e8(param_1, 0x35a);
        func_02033dd4(param_1);
        do {                                                                            if (*(s16 *)(param_1 + 0xf0) == 1) {                                            return func_02029248(param_1);                                          }                                                                           {                                                                               s32 tr = func_02022e04(param_1, 1);                                         if (tr == 0) {                                                                  return tr;                                                              }                                                                       }                                                                           return func_02029248(param_1);                                          } while (0);
    }
    if (bVar7 && ((bVar3 || fl || bVar4) &&
                  (iVar8 = func_02028114(param_1), local_44 < (s32)((((s64)iVar10 * iVar8) + 0x800) >> 12)))) {
        if (iVar9 != 0) {
            func_ov003_02189adc(param_1);
        } else {
            *(s32 *)(param_1 + 0x488) = 0;
            func_ov003_0218ac1c(param_1);
        }
        do {                                                                            if (*(s16 *)(param_1 + 0xf0) == 1) {                                            return func_02029248(param_1);                                          }                                                                           {                                                                               s32 tr = func_02022e04(param_1, 1);                                         if (tr == 0) {                                                                  return tr;                                                              }                                                                       }                                                                           return func_02029248(param_1);                                          } while (0);
    }
    if (*(u16 *)(param_1 + 0xfc) <= 600) {
        return *(u16 *)(param_1 + 0xfc);
    }
    iVar8 = func_020382c4(param_1);
    switch (iVar8) {
    case 0:
        func_0203e5e8(param_1, 0x30f);
        break;
    case 1:
        func_0203e5e8(param_1, 0x311);
        break;
    case 2:
        func_0203e5e8(param_1, 0x312);
        break;
    case 3:
        func_0203e5e8(param_1, 0x313);
    }
    if (*(s16 *)(param_1 + 0xf0) == 1) {
        func_02029248(param_1);
    } else if (func_02022e04(param_1, 1)) {
        func_02029248(param_1);
    }
    do {                                                                            if (*(s16 *)(param_1 + 0xf0) == 1) {                                            return func_02029248(param_1);                                          }                                                                           {                                                                               s32 tr = func_02022e04(param_1, 1);                                         if (tr == 0) {                                                                  return tr;                                                              }                                                                       }                                                                           return func_02029248(param_1);                                          } while (0);
}
