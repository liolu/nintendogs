/* compiler: 1.2/base */
/* func_0200abdc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u32 data_02151e84;
extern u32 data_0215ca3c;
extern u32 data_02151e7c;
extern u32 data_0215ca38;
extern void func_02030d68(s32 a, s32 b);
extern s32 func_02007568(s32 a, s32 b);
extern void func_020344fc(s32 a);
extern s32 func_02032520(s32 a, s32 b);
extern s32 func_02023aa0(s32 a, s32 b, s32 c);
extern s32 func_020293d4(s32 a);
extern s32 func_0203dcbc(s32 a);
extern s32 func_020309fc(s32 a, s32 b);
extern s32 func_02030898(s32 a, s32 b);
extern s32 func_020231f4(s32 a);
extern void func_020399d8(s32 a, s32 b);
extern void func_0202ae4c(s32 a);

typedef struct {
    u32 w[3];
} T3;

static inline s32 Rnd(s32 *p, s32 mul, s32 k) {
    s32 v  = *p * mul + 1;
    s32 fx = (s32) (((s64) (s16) (u16) (v & 0xfff) * k + 0x800) >> 12);
    *p     = v;
    return fx - (k >> 1);
}

void func_0200abcc(s32 param_1, s32 param_2) {
    u16 uVar1;
    s32 bVar4;
    s32 iVar5;
    s32 iVar6;
    u32 uVar11;
    s32 iVar12;

    func_02030d68(param_1, 1);
    iVar5                  = 0x10dcd;
    uVar11                 = *(u32 *) data_02151e84 * iVar5 + 1;
    *(u32 *) data_02151e84 = uVar11;
    if ((u16) ((((u32) (u16) uVar11) * 500u) >> 16) == 0) {
        if (*(u16 *) data_0215ca3c == 0xc || *(u16 *) data_0215ca3c == 0x8003) {
            uVar1                  = *(u16 *) (((Obj *) data_02151e7c)->unk_20 + 0x2e);
            uVar11                 = *(u32 *) data_02151e84 * iVar5 + 1;
            *(u32 *) data_02151e84 = uVar11;
            iVar5                  = func_02007568(0xb, (s16) (u16) (((u32) uVar1 * (u32) (u16) uVar11) >> 16));
            if (iVar5 != 0) {
                *(T3 *) (param_1 + 0x26c) = *(T3 *) (iVar5 + 8);
            }
        } else {
            iVar12                      = ((Unk1 *) data_0215ca38)->unk_0c * 3;
            iVar6                       = iVar12 >> 2;
            ((Unk2 *) param_1)->unk_26c = Rnd((s32 *) data_02151e84, iVar5, iVar6);
            ((Unk2 *) param_1)->unk_274 = Rnd((s32 *) data_02151e84, iVar5, iVar6);
        }
    }
    func_020344fc(param_1);
    iVar5 = func_02032520(param_1, 0x392);
    iVar6 = func_02023aa0(param_1, 0, 1);
    if (iVar6 != 0) {
        return;
    }
    if (((*(u16 *) data_0215ca3c == 0) && (bVar4 = func_020293d4(param_1), bVar4 == 0)) &&
        (((Unk2 *) param_1)->unk_10c == 0) && (iVar6 = func_0203dcbc((s32) ((Unk2 *) param_1)->unk_88), iVar6 != 0)) {
        return;
    }
    bVar4 = func_020309fc(param_1, 0);
    if (bVar4 != 0) {
        return;
    }
    iVar6 = func_02030898(param_1, 1);
    if (iVar6 != 0) {
        return;
    }
    iVar6 = func_020231f4(param_1);
    if (iVar5 >= iVar6) {
        return;
    }
    if (param_2 != 0) {
        func_020399d8(param_1, 0x255);
        return;
    }
    func_0202ae4c(param_1);
}
