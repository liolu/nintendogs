/* compiler: 1.2/base */
/* func_0209eb68_usa from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_021345d8[];
extern u8 data_021345d9[];

typedef struct {
    u8 unk_00[0x24];
    u16 unk_24;
} Unk2;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
    u8 unk_1a[0x2];
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x22];
    u16 unk_22;
    u16 unk_24;
    s16 unk_26;
    u16 unk_28;
    u8 unk_2a[0x2];
    s32 unk_2c;
} Obj;

extern u32 data_0215bbb4;
extern u32 data_0215bbb8;
extern u32 data_0215ba8c;
extern void func_020737a4(u32 a, s32 b);
extern void func_02071194(u32 a, u32 b, u32 c);
extern void func_02071234(u32 a, s32 b, s32 c);
extern u32 func_021126c0(s32 a);
extern u32 _s32_div_f(u32 a, u32 b);
extern void func_0207128c(u32 a, u32 b);
extern u32 func_02112688(s32 a);
extern void func_02071134(u32 a, u32 b, u32 c);

void func_02115b18(s32 param_1) {
    Obj *iVar5;
    u32 *piVar1;
    u32 uVar9;
    u32 uVar8;
    u8 *base;
    u32 *piVar2;
    s32 iVar7;
    u32 uVar6;
    u32 uVar4;
    u32 t28;
    s32 i;
    u32 bit;

    piVar1 = (u32 *) &data_0215bbb8;
    iVar5  = (Obj *) ((u8 *) &data_0215bbb4);
    if (iVar5->unk_2c == 0) {
        return;
    }
    t28   = iVar5->unk_28;
    iVar7 = (u32) ((Unk1 *) &data_0215ba8c)->unk_18 * 6;
    uVar9 = data_021345d8[iVar7];
    uVar8 = data_021345d9[iVar7];
    if (t28 == 0) {
        goto L100;
    }
    func_020737a4((u32) piVar1, iVar5->unk_26);
    base = (u8 *) &data_0215bbb4;
    func_02071194((u32) piVar1, 0xffff, 127);
    i = 0;
    do {
        bit = (u16) (1 << i) & 0xffff;
        if (bit != 0) {
            *(u32 *) (base + i * 4 + 0x5c) = 0x7f000;
        }
        i = (s16) (i + 1);
    } while (i < 16);
    iVar5->unk_22 = 127;
    if (((Unk1 *) &data_0215ba8c)->unk_1c == 0) {
        goto Lelse;
    }
    ((Unk2 *) &data_0215bbb4)->unk_24 = 0;
    piVar2                            = (u32 *) &data_0215bbb8;
    if (*piVar2 != 0) {
        func_02071234((u32) piVar2, 0, 0);
    }
    goto Lf8;
Lelse:
    iVar5->unk_24 = 100;
Lf8:
    iVar5->unk_28 = 0;
L100:
    if (*piVar1 == 0) {
        goto Lz;
    }
    if (param_1 != 0) {
        uVar6 = func_021126c0(param_1);
    } else {
        uVar6 = 0;
    }
    if (uVar6 <= uVar9) {
        uVar4 = 127;
        goto L150;
    }
    if (uVar6 >= uVar8) {
        uVar4 = 0;
        goto L150;
    }
    uVar4 = _s32_div_f((uVar8 - uVar6) * 127, uVar8 - uVar9);
L150:
    func_0207128c((u32) piVar1, uVar4);
    if (param_1 == 0) {
        return;
    }
    iVar7 = func_02112688(param_1);
    func_02071134((u32) piVar1, 0xffff, iVar7);
    return;
Lz:
    iVar5->unk_2c = 0;
}
