/* compiler: 1.2/base */
/* func_020e30f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s16 unk_18;
} Unk4;

typedef struct {
    u8 unk_00[0x18];
    u16 unk_18;
} Unk3;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Unk2;

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
    s16 unk_86;
    s16 unk_88;
} Unk1;

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
    u8 unk_9e[0x1e];
    u32 unk_bc;
    u32 unk_c0;
    u32 unk_c4;
    u8 unk_c8[0x14c];
    s32 unk_214;
} Obj;

typedef struct {
    u32 w[11];
} T11;
typedef struct {
    u32 w[3];
} T3;
typedef struct {
    u8 p0[4];
    s32 f4;
    s32 f8;
    s32 fc;
    u8 p10[8];
    u16 f18;
    u8 p1a[14];
    s32 f28;
    s32 f2c;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3c;
} Iv12;

typedef struct {
    u8 unk_00[0x38];
    s32 f38;
    s32 f3c;
} P38;

extern u8 *data_0215a064;
extern u8 *data_021555f8;

extern s32 func_02044980(s16 v);
extern void func_020a8128(s32, s32 *);
extern void func_020a7fdc(s32, u32 *);
extern void func_01ff8020(u32 *, s32, s32);
extern void func_01ff810c(s32 *, u32 *, u32 *);
extern s32 func_02067ca0(s32, s32);
extern void func_020f412c(s32 *, s32 *, s32 *, s32);
extern void func_020afbc4(s32);
extern s16 func_02068480(s32, s32);
extern u64 _s32_div_f(u32, u32);
extern u64 _ll_sdiv(u32, u32, s32, s32);
extern void func_0208b948(s32 *, s32, s32);

void func_020f4e00(Obj *param_1) {
    u32 uVar1;
    s64 lVar2;
    s16 sVar3;
    s32 iVar12;
    s32 iVar11;
    u32 uVar10;
    u32 uVar9;
    s32 iVar4;
    s32 t38;
    u16 uh18;
    s32 iVar5;
    s32 iVar6;
    Unk3 *iVar7;
    u32 uVar8;
    u64 uVar13;
    u64 uVar14;
    u64 uVar15;
    s32 st90[3];
    u32 auStack_84[12];
    s32 st54[11];

    iVar4  = func_02044980(param_1->unk_9c);
    iVar12 = param_1->unk_214;
    iVar11 = 0x1000;
    if (iVar4 == 0) {
        return;
    }
    func_020a8128((s32) param_1, st90);
    st90[1] = st90[1] + (s32) 0xfffffccd;
    func_020a7fdc((s32) param_1, (u32 *) (iVar12 + 0x70));
    func_01ff8020(auStack_84, 0, (s32) 0xfffff000);
    func_01ff810c((s32 *) (iVar12 + 0x70), auStack_84, (u32 *) (iVar12 + 0x70));
    if (((P38 *) iVar12)->f38 < ((P38 *) iVar12)->f3c) {
        t38                   = ((P38 *) iVar12)->f38;
        ((P38 *) iVar12)->f38 = t38 + 0x1000;
        iVar11                = func_02067ca0(((P38 *) iVar12)->f38, ((P38 *) iVar12)->f3c);
        func_020f412c((s32 *) (iVar12 + 0x40), (s32 *) (iVar12 + 0x70), (s32 *) ((s32) param_1 + 200), iVar11);
        goto LAB_020e3388;
    }
    if ((((Unk1 *) data_0215a064)->unk_84 & 4) != 0 || ((Unk2 *) data_021555f8)->unk_24 != 0) {
        func_020afbc4((s32) param_1);
        return;
    }
    if ((((Unk1 *) data_0215a064)->unk_84 & 1) == 0) {
        goto LAB_020e3388;
    }
    uVar10 = (u32) (((Iv12 *) iVar12)->f4);
    iVar7  = (Unk3 *) (param_1->unk_214);
    func_02044980(param_1->unk_9c);
    iVar6 = (s32) ((Unk1 *) data_0215a064)->unk_86;
    iVar5 = (s32) ((Unk1 *) data_0215a064)->unk_88;
    if (iVar6 > 0) {
        iVar4 = iVar6;
    } else {
        iVar4 = -iVar6;
    }
    if (iVar4 >= 2) {
        goto LAB_020e3244;
    }
    if (iVar5 > 0) {
        iVar4 = iVar5;
    } else {
        iVar4 = -iVar5;
    }
    if (iVar4 < 2) {
        uVar9 = (u32) iVar7->unk_18;
        goto LAB_020e3296;
    }
LAB_020e3244:
    sVar3 = func_02068480(iVar5, iVar6);
    uVar9 = (u32) sVar3;
LAB_020e3296:
    uh18          = (((Iv12 *) iVar12)->f18);
    *(T11 *) st54 = *(T11 *) data_02149b30;
    iVar4         = uVar9 - uh18;
    if (iVar4 < 0) {
        iVar4 = iVar4 + 0x10000;
    }
    if (0x8000 < iVar4) {
        uVar13 = _s32_div_f((u32) (((Iv12 *) iVar12)->f4), (u32) (((Iv12 *) iVar12)->f8));
        if (iVar4 < 0xe000) {
            iVar4 = 0xe000;
        }
        iVar4 = 0x10000 - iVar4;
        if ((((Iv12 *) iVar12)->fc) == 0) {
            lVar2                   = (s64) iVar4 * (s64) st54[(s32) uVar13];
            uVar14                  = _ll_sdiv((u32) lVar2, (u32) (lVar2 >> 32), 0x2000, 0);
            (((Iv12 *) iVar12)->f4) = (s32) ((u64) (u32) (((Iv12 *) iVar12)->f4) + uVar14);
        } else {
            (((Iv12 *) iVar12)->f4) -= 0x19a;
        }
        if ((((Iv12 *) iVar12)->f4) >= (((Iv12 *) iVar12)->f8) * 10 + ((((Iv12 *) iVar12)->f8) >> 4)) {
            (((Iv12 *) iVar12)->fc) = 1;
        }
        if ((((Iv12 *) iVar12)->f4) <= (((Iv12 *) iVar12)->f8) * 10) {
            (((Iv12 *) iVar12)->fc) = 0;
        }
        iVar4 = (((Iv12 *) iVar12)->f8) * 10 + ((((Iv12 *) iVar12)->f8) >> 4);
        if ((((Iv12 *) iVar12)->f4) >= iVar4) {
            (((Iv12 *) iVar12)->f4) = iVar4 - 0x1000;
        }
        if ((((Iv12 *) iVar12)->f4) < 0) {
            (((Iv12 *) iVar12)->f4) = 0;
        }
        uVar8  = (u32) (((Iv12 *) iVar12)->f4);
        uVar1  = (((Iv12 *) iVar12)->f8) >> 5;
        uVar13 = _s32_div_f(uVar8, uVar1);
        uVar15 = _s32_div_f(uVar10, uVar1);
        if ((s32) uVar13 > (s32) uVar15) {
            func_0208b948((s32 *) ((s32) param_1 + 400), 4, uVar8 - uVar10);
        }
    }
    ((Unk4 *) iVar12)->unk_18 = (s16) uVar9;
LAB_020e3388:
    if ((((Iv12 *) iVar12)->f34) == 0) {
        *(T3 *) ((s32) param_1 + 0xbc) = *(T3 *) st90;
        return;
    }
    param_1->unk_bc =
        (((Iv12 *) iVar12)->f28) + (u32) (((s64) iVar11 * (s64) (st90[0] - (((Iv12 *) iVar12)->f28)) + 0x800) >> 12);
    param_1->unk_c0 =
        (((Iv12 *) iVar12)->f2c) + (u32) (((s64) iVar11 * (s64) (st90[1] - (((Iv12 *) iVar12)->f2c)) + 0x800) >> 12);
    param_1->unk_c4 =
        (((Iv12 *) iVar12)->f30) + (u32) (((s64) iVar11 * (s64) (st90[2] - (((Iv12 *) iVar12)->f30)) + 0x800) >> 12);
}
