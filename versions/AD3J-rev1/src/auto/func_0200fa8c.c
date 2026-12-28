/* compiler: 1.2/base */
/* func_0200fafc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214b484;
extern u32 data_02153708;
extern u32 data_0214b47c;
extern u32 data_02153704;
extern void func_020357c0(s32 a, s32 b);
extern s32 func_0200c3ec(s32 a, s32 b);
extern void func_02038edc(s32 a);
extern s32 func_02036fbc(s32 a, s32 b);
extern s32 func_020286ec(s32 a, s32 b, s32 c);
extern s32 func_0202ded8(s32 a);
extern s32 func_02042584(s32 a);
extern s32 func_02035454(s32 a, s32 b);
extern s32 func_020352ec(s32 a, s32 b);
extern s32 func_020280ec(s32 a);
extern void func_0203e2b8(s32 a, s32 b);
extern void func_0202f960(s32 a);

typedef struct {
    u32 w[3];
} T3;

static inline s32 Rnd(s32 *p, s32 mul, s32 k) {
    s32 v  = *p * mul + 1;
    s32 fx = (s32) (((s64) (s16) (u16) (v & 0xfff) * k + 0x800) >> 12);
    *p     = v;
    return fx - (k >> 1);
}

void func_0200fa8c(s32 param_1, s32 param_2) {
    u16 uVar1;
    s32 bVar4;
    s32 iVar5;
    s32 iVar6;
    u32 uVar11;
    s32 iVar12;

    func_020357c0(param_1, 1);
    iVar5                  = 0x10dcd;
    uVar11                 = *(u32 *) data_0214b484 * iVar5 + 1;
    *(u32 *) data_0214b484 = uVar11;
    if ((u16) ((((u32) (u16) uVar11) * 500u) >> 16) == 0) {
        if (*(u16 *) data_02153708 == 0xc || *(u16 *) data_02153708 == 0x8003) {
            uVar1                  = *(u16 *) (*(u32 *) (data_0214b47c + 0x20) + 0x2e);
            uVar11                 = *(u32 *) data_0214b484 * iVar5 + 1;
            *(u32 *) data_0214b484 = uVar11;
            iVar5                  = func_0200c3ec(0xb, (s16) (u16) (((u32) uVar1 * (u32) (u16) uVar11) >> 16));
            if (iVar5 != 0) {
                *(T3 *) (param_1 + 0x26c) = *(T3 *) (iVar5 + 8);
            }
        } else {
            iVar12                     = *(s32 *) (data_02153704 + 0xc) * 3;
            iVar6                      = iVar12 >> 2;
            *(u32 *) (param_1 + 0x26c) = Rnd((s32 *) data_0214b484, iVar5, iVar6);
            *(u32 *) (param_1 + 0x274) = Rnd((s32 *) data_0214b484, iVar5, iVar6);
        }
    }
    func_02038edc(param_1);
    iVar5 = func_02036fbc(param_1, 0x392);
    iVar6 = func_020286ec(param_1, 0, 1);
    if (iVar6 != 0) {
        return;
    }
    if (((*(u16 *) data_02153708 == 0) && (bVar4 = func_0202ded8(param_1), bVar4 == 0)) && (*(u16 *) (param_1 + 0x11a) == 0) &&
        (iVar6 = func_02042584((s32) * (s8 *) (param_1 + 0x88)), iVar6 != 0)) {
        return;
    }
    bVar4 = func_02035454(param_1, 0);
    if (bVar4 != 0) {
        return;
    }
    iVar6 = func_020352ec(param_1, 1);
    if (iVar6 != 0) {
        return;
    }
    iVar6 = func_020280ec(param_1);
    if (iVar5 >= iVar6) {
        return;
    }
    if (param_2 != 0) {
        func_0203e2b8(param_1, 0x255);
        return;
    }
    func_0202f960(param_1);
}
