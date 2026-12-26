/* compiler: 1.2/base */
/* func_ov003_021799c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Unk2;

typedef struct {
    u8 unk_00[0x3b8];
    s32 unk_3b8;
    u8 unk_3bc[0x94];
    s32 unk_450;
    s32 unk_454;
} Unk1;

typedef struct {
    u8 unk_00[0x54];
    s32 unk_54;
    u8 unk_58[0x8];
    s32 unk_60;
    u8 unk_64[0x8];
    s32 unk_6c;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern u8 *data_0214da80;
extern u8 data_02150e58[];
extern u8 *data_0215a064;
extern s32 func_02039128(u8 *p);
extern s32 func_02114690(u8 *obj, u32 *out);
extern void func_02114658(u8 *obj, u8 *dst, s32 *src);
extern s32 func_02028120(u8 *p);
extern void func_01ff832c(s32 a, s32 *b, u8 *c, s32 *d);
extern void func_02037130(u8 *p, s32 v);

s32 func_ov003_02177a60(Unk1 *param_1) {
    s32 iVar2;
    u32 a0[3];
    s32 a1[3];
    s32 uVar3;

    func_02039128((u8 *) param_1);
    iVar2 = func_02114690(data_0214da80, a0);
    if (iVar2 == 0) {
        goto A;
    }
    *(T3 *) ((u8 *) param_1 + 0x278) = *(T3 *) a0;
    a1[0]                     = ((Obj *) data_02150e58)->unk_54;
    a1[1]                     = ((Obj *) data_02150e58)->unk_60;
    a1[2]                     = ((Obj *) data_02150e58)->unk_6c;
    uVar3                     = func_02028120((u8 *) param_1);
    func_01ff832c(((s32) (((s64) uVar3 * (s64) 410 + 0x800) >> 12)), a1, (u8 *) param_1 + 0x2e8, a1);
    func_02114658(data_0214da80, (u8 *) param_1 + 0x3b4, a1);
    uVar3                      = func_02028120((u8 *) param_1);
    param_1->unk_3b8 = param_1->unk_3b8 + ((s32) (((s64) uVar3 * (s64) 0x802 + 0x800) >> 12));
    if ((((Unk2 *) data_0215a064)->unk_84 & 2) != 0) {
        param_1->unk_450 = 0;
        param_1->unk_454 = 0;
    }
    goto common;
A:
    *(T3 *) ((u8 *) param_1 + 0x3b4) = *(T3 *) a0;
common:
    func_02037130((u8 *) param_1, 0x300);
    return iVar2;
}
