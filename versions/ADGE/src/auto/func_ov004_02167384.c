/* compiler: 1.2/base */
/* func_ov004_021692e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    s16 unk_96;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
} Unk1;

typedef struct {
    u8 unk_00[0x8e];
    s8 unk_8e;
    u8 unk_8f[0x16];
    u8 unk_a5;
    u8 unk_a6[0x4a];
    s16 unk_f0;
    u8 unk_f2[0x20];
    u16 unk_112;
    u8 unk_114[0x158];
    s32 unk_26c;
    u8 unk_270[0x30];
    s32 unk_2a0;
    u8 unk_2a4[0x14c];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x84];
    s32 unk_484;
    s32 unk_488;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern u8 *data_0215a064;
extern u8 *data_021555f8;
extern u16 data_ov004_0216e2fc[];
extern u32 *data_0214da84;
extern s32 func_02106ef0(void);
extern void func_021058ac(s32 a);
extern void func_0203910c(u8 *a);
extern s32 func_02037130(u8 *a, s32 b);
extern void func_02037ed0(u8 *a);
extern void func_ov004_02168094(u8 *a);
extern s32 func_02022dc0(u8 *a);
extern s32 func_0203b920(u8 *a);
extern s32 func_0202d930(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern void func_02029248(u8 *a);
extern s32 func_02028114(u8 *a);
extern s32 func_ov004_0216cadc(void);
extern void func_ov004_0216c5f4(s32 a);
extern void func_020a5860(void);
extern void func_0203e5e8(u8 *a, s32 b);
extern void func_ov004_0216a2dc(u8 *a);
extern s32 func_020abb3c(u8 *a);

s32 func_ov004_02167384(Obj *param_1, s32 param_2) {
    T3 tmp;
    u16 loc[5];
    s32 iVar5;
    Unk3 *iVar6;
    s32 bV;
    s32 t;
    u32 uVar8;
    u16 uVar1;

    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_484;
    param_1->unk_26c = param_1->unk_26c - param_1->unk_484;
    param_1->unk_3f0 = param_1->unk_3f0 - param_1->unk_484;
    param_1->unk_3fc = param_1->unk_3fc - param_1->unk_484;
    param_1->unk_488 = param_1->unk_488 + 1;
    bV                         = func_02106ef0();
    if (bV != 0) {
        func_021058ac(param_1->unk_484);
    }
    func_0203910c((u8 *) param_1);
    *(T3 *) ((u8 *) param_1 + 0x3b4) = *(T3 *) ((u8 *) param_1 + 0x26c);
    iVar5                     = func_02037130((u8 *) param_1, 0x300);
    func_02037ed0((u8 *) param_1);
    func_ov004_02168094((u8 *) param_1);
    if (param_1->unk_112 != 0) {
        iVar6 = (Unk3 *) 0;
        goto L124;
    }
    switch (param_1->unk_f0) {
        case 0:
            goto LA;
        case 111:
            break;
        default:
            goto LA;
    }
    iVar6 = (Unk3 *) 0;
    goto L124;
LA:
    if (func_02022dc0((u8 *) param_1) != 0) {
        iVar6 = (Unk3 *) (func_0202d930((u8 *) param_1, 0, 0, func_0203b920((u8 *) param_1), param_1->unk_a5, 1));
    } else {
        func_02029248((u8 *) param_1);
        iVar6 = (Unk3 *) 0;
    }
L124:
    if ((s32) iVar6 != 0) {
        return 1;
    }
    if (param_2 == 0) {
        goto L224;
    }
    t = ((Unk1 *) data_0215a064)->unk_7a;
    if (t < 0 || ((Unk2 *) data_021555f8)->unk_20 <= t) {
        iVar6 = (Unk3 *) 0;
    } else {
        iVar6 = (Unk3 *) (*(s32 *) (data_021555f8 + t * 4 + 4));
    }
    if ((s32) iVar6 == 0) {
        goto L20c;
    }
    if (iVar6->unk_90 == 0 || iVar6->unk_90 == 2) {
        bV = 1;
    } else if (iVar6->unk_94 == 0x35 && func_020abb3c((u8 *) (s32) iVar6) == 0) {
        bV = 1;
    } else {
        bV = 0;
    }
    if (bV != 0) {
        goto L20c;
    }
    if (iVar6->unk_96 != 20) {
        goto L20c;
    }
    tmp = *(T3 *) ((s32) iVar6 + 0xbc);
    if ((s32) tmp.w[0] <= 0) {
        goto L20c;
    }
    if ((s32) tmp.w[0] >= 4096) {
        goto L20c;
    }
    func_0203e5e8((u8 *) param_1, 0x4bd);
    bV = 1;
    goto LJ;
L20c:
    bV = 0;
LJ:
    if (bV != 0) {
        return 1;
    }
L224:
    t = func_02028114((u8 *) param_1);
    if (iVar5 >= t * 4) {
        t = func_02028114((u8 *) param_1);
        if (param_1->unk_26c >= -(t * 4)) {
            goto R0;
        }
    }
    loc[0] = data_ov004_0216e2fc[0];
    loc[1] = data_ov004_0216e2fc[1];
    loc[2] = data_ov004_0216e2fc[2];
    loc[3] = data_ov004_0216e2fc[3];
    loc[4] = data_ov004_0216e2fc[4];
    if (func_ov004_0216cadc() != 0) {
        func_ov004_0216c5f4(1);
    }
    func_020a5860();
    uVar1          = loc[param_1->unk_8e];
    uVar8          = *data_0214da84 * 0x10dcd + 1;
    *data_0214da84 = uVar8;
    if ((u16) (((u32) uVar1 * (u16) uVar8) >> 16) == 0) {
        uVar8          = *data_0214da84 * 0x10dcd + 1;
        *data_0214da84 = uVar8;
        switch ((u16) (((u16) uVar8 * 5u) >> 16)) {
            case 0:
                func_0203e5e8((u8 *) param_1, 0x4ac);
                break;
            case 1:
                func_0203e5e8((u8 *) param_1, 0x4ad);
                break;
            case 2:
                func_0203e5e8((u8 *) param_1, 0x4ae);
                break;
            case 3:
                func_0203e5e8((u8 *) param_1, 0x4af);
                break;
            case 4:
                func_0203e5e8((u8 *) param_1, 1200);
                break;
        }
    } else {
        func_ov004_0216a2dc((u8 *) param_1);
    }
    return 1;
R0:
    return 0;
}
