/* compiler: 1.2/base */
/* func_0200fafc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x83];
    u16 unk_10c;
    u8 unk_10e[0x15e];
    u32 unk_26c;
    u8 unk_270[0x4];
    u32 unk_274;
} Unk2;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    u32 unk_20;
} Obj;

extern u32 data_0214daa4;
extern u32 data_02159e9c;
extern u32 data_0214da9c;
extern u32 data_02159e98;
extern void func_02035978(s32 a, s32 b);
extern s32 func_0200c488(s32 a, s32 b);
extern void func_0203910c(s32 a);
extern s32 func_02037130(s32 a, s32 b);
extern s32 func_02028714(s32 a, s32 b, s32 c);
extern s32 func_0202dfe4(s32 a);
extern s32 func_020428cc(s32 a);
extern s32 func_0203560c(s32 a, s32 b);
extern s32 func_020354a8(s32 a, s32 b);
extern s32 func_02028114(s32 a);
extern void func_0203e5e8(s32 a, s32 b);
extern void func_0202fa5c(s32 a);

typedef struct {
    u32 w[3];
} T3;

static inline s32 Rnd(s32 *p, s32 mul, s32 k) {
    s32 v  = *p * mul + 1;
    s32 fx = (s32) (((s64) (s16) (u16) (v & 0xfff) * k + 0x800) >> 12);
    *p     = v;
    return fx - (k >> 1);
}

void func_0200faec(s32 param_1, s32 param_2) {
    u16 uVar1;
    s32 bVar4;
    s32 iVar5;
    s32 iVar6;
    u32 uVar11;
    s32 iVar12;

    func_02035978(param_1, 1);
    iVar5                  = 0x10dcd;
    uVar11                 = *(u32 *) data_0214daa4 * iVar5 + 1;
    *(u32 *) data_0214daa4 = uVar11;
    if ((u16) ((((u32) (u16) uVar11) * 500u) >> 16) == 0) {
        if (*(u16 *) data_02159e9c == 0xc || *(u16 *) data_02159e9c == 0x8003) {
            uVar1                  = *(u16 *) (((Obj *) data_0214da9c)->unk_20 + 0x2e);
            uVar11                 = *(u32 *) data_0214daa4 * iVar5 + 1;
            *(u32 *) data_0214daa4 = uVar11;
            iVar5                  = func_0200c488(0xb, (s16) (u16) (((u32) uVar1 * (u32) (u16) uVar11) >> 16));
            if (iVar5 != 0) {
                *(T3 *) (param_1 + 0x26c) = *(T3 *) (iVar5 + 8);
            }
        } else {
            iVar12                      = ((Unk1 *) data_02159e98)->unk_0c * 3;
            iVar6                       = iVar12 >> 2;
            ((Unk2 *) param_1)->unk_26c = Rnd((s32 *) data_0214daa4, iVar5, iVar6);
            ((Unk2 *) param_1)->unk_274 = Rnd((s32 *) data_0214daa4, iVar5, iVar6);
        }
    }
    func_0203910c(param_1);
    iVar5 = func_02037130(param_1, 0x392);
    iVar6 = func_02028714(param_1, 0, 1);
    if (iVar6 != 0) {
        return;
    }
    if (((*(u16 *) data_02159e9c == 0) && (bVar4 = func_0202dfe4(param_1), bVar4 == 0)) &&
        (((Unk2 *) param_1)->unk_10c == 0) && (iVar6 = func_020428cc((s32) ((Unk2 *) param_1)->unk_88), iVar6 != 0)) {
        return;
    }
    bVar4 = func_0203560c(param_1, 0);
    if (bVar4 != 0) {
        return;
    }
    iVar6 = func_020354a8(param_1, 1);
    if (iVar6 != 0) {
        return;
    }
    iVar6 = func_02028114(param_1);
    if (iVar5 >= iVar6) {
        return;
    }
    if (param_2 != 0) {
        func_0203e5e8(param_1, 0x255);
        return;
    }
    func_0202fa5c(param_1);
}
