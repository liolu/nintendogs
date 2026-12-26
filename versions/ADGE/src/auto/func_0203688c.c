/* compiler: 1.2/base */
/* func_02036bac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x148];
    s16 unk_148;
    u8 unk_14a[0x8];
    u16 unk_152;
    u8 unk_154[0xec];
    s32 unk_240;
    s32 unk_244;
    u8 unk_248[0x4];
    s32 unk_24c;
    u8 unk_250[0x1c];
    s32 unk_26c;
    s32 unk_270;
    s32 unk_274;
    u8 unk_278[0x1ec];
    s32 unk_464;
    s32 unk_468;
} Obj;

extern u8 data_0215a048[];
extern u8 data_02139cb4[];
extern s32 func_02009bc0(s32 *a, s32 *b);
extern void func_02037130(u8 *p, s32 a);
extern void func_02068270(s32 *a, s32 *b, s32 *c);

typedef struct {
    u32 w[3];
} V3;

void func_0203688c(Obj *param_1, s32 *param_2, s32 *param_3) {
    s32 iVar6;
    s32 iVar7;
    s32 uVar10;
    s32 uVar8;
    s32 uVar11;
    s32 *pp;
    s16 sVar2;
    s64 wide;

    iVar6  = func_02009bc0(param_2, (s32 *) ((u8 *) param_1 + 0x2a0));
    pp     = *(s32 **) data_0215a048;
    uVar8  = pp[3];
    uVar10 = ((s32) (((s64) uVar8 * (uVar8) + 0x800) >> 12));
    if (param_1->unk_464 == 0) {
        uVar8                      = ((s32) (((s64) uVar8 * (3280) + 0x800) >> 12));
        param_1->unk_26c = ((s32) (((s64) (param_3[0]) * (uVar8) + 0x800) >> 12));
        param_1->unk_270 = param_2[1];
        param_1->unk_274 = ((s32) (((s64) (param_3[2]) * (uVar8) + 0x800) >> 12));
        if (param_1->unk_468 != 0) {
            uVar11                     = param_1->unk_26c;
            param_1->unk_26c = ((s32) (((s64) uVar11 * (-6150) + 0x800) >> 12));
            uVar11                     = param_1->unk_274;
            param_1->unk_274 = ((s32) (((s64) uVar11 * (-6150) + 0x800) >> 12));
        }
        wide  = (s64) uVar10;
        iVar7 = func_02009bc0((s32 *) ((u8 *) param_1 + 0x26c), param_2);
        if (iVar7 < ((s32) (((wide) * (1025) + 0x800) >> 12))) {
            param_1->unk_468 = 1 - param_1->unk_468;
        }
        func_02068270((s32 *) ((u8 *) param_1 + 0x2a0), (s32 *) ((u8 *) param_1 + 0x1a4), (s32 *) ((u8 *) param_1 + 0x278));
        func_02037130((u8 *) param_1, 0x312);
        if (iVar6 > ((s32) (((wide) * (2009) + 0x800) >> 12))) {
            param_1->unk_464 = 1;
            param_1->unk_152 = 0;
            param_1->unk_240 = 0;
            param_1->unk_244 = 273;
            param_1->unk_24c = 2460;
        }
        return;
    }
    *(V3 *) ((u8 *) param_1 + 0x278) = *(V3 *) param_2;
    *(V3 *) ((u8 *) param_1 + 0x26c) = *(V3 *) ((u8 *) param_1 + 0x2a0);
    func_02037130((u8 *) param_1, 0x312);
    if (iVar6 >= ((s32) (((s64) uVar10 * (1476) + 0x800) >> 12))) {
        return;
    }
    param_1->unk_464 = 0;
    sVar2                      = param_1->unk_148;
    if (sVar2 >= 17) {
        if (sVar2 > 22) {
            return;
        }
        param_1->unk_152 = sVar2;
        ((void (**)(u8 *)) data_02139cb4)[param_1->unk_148 - 17]((u8 *) param_1);
    }
}
