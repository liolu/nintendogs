/* compiler: 1.2/base */
/* func_ov004_021677a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xf8];
    s32 unk_f8;
} Unk3;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x5];
    s8 unk_8e;
    u8 unk_8f[0x16];
    u8 unk_a5;
    u8 unk_a6[0x4a];
    s16 unk_f0;
    u8 unk_f2[0x20];
    u16 unk_112;
    u8 unk_114[0x18c];
    s32 unk_2a0;
    u8 unk_2a4[0x14c];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x84];
    s32 unk_484;
    s32 unk_488;
} Unk2;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0x7a];
    s16 unk_7a;
} Obj;

typedef struct {
    s32 w[3];
} T3;

extern u8 *data_0215a064;
extern u8 *data_021555f8;
extern u16 data_ov004_0216e2fc[];
extern s32 *data_0214da84;

extern s32 func_02106ef0(void);
extern void func_021058ac(s32 a);
extern void func_0203910c(u8 *p);
extern void func_02037130(u8 *p, s32 a);
extern s32 func_02036874(u8 *p, u8 *q);
extern s32 func_02022dc0(u8 *p);
extern s16 func_0203b920(u8 *p);
extern s32 func_0202d930(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02029248(u8 *p);
extern s32 func_ov004_0216cadc(void);
extern void func_ov004_0216c5f4(s32 a);
extern void func_020a5860(void);
extern void func_ov004_0216a2dc(u8 *p);
extern void func_0203e5e8(u8 *p, s32 v);
extern s32 func_020350fc(u8 *p);
extern void func_020427d4(s32 v);
extern void func_02028ec4(u8 *p, s32 a, s32 b);
extern s32 func_02028114(u8 *p);

void func_ov004_02165840(Unk2 *param_1) {
    s32 iVar8;
    s32 iVar12;
    s32 iVar11;
    s32 iVar6;
    s32 uVar10;
    s16 sVar5;
    s32 bVar4;
    u16 uVar1;
    u16 local_20[5];
    s32 f0v;

    iVar8 = ((Obj *) data_0215a064)->unk_7a;
    if (iVar8 < 0 || ((Unk1 *) data_021555f8)->unk_20 <= iVar8) {
        iVar8 = 0;
    } else {
        iVar8 = *(s32 *) (data_021555f8 + iVar8 * 4 + 4);
    }
    iVar12                     = 0;
    param_1->unk_484 = 0;
    iVar11                     = 0;
    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_484;
    param_1->unk_3f0 = param_1->unk_3f0 - param_1->unk_484;
    param_1->unk_3fc = param_1->unk_3fc - param_1->unk_484;
    param_1->unk_488 = param_1->unk_488 + 1;
    bVar4                      = func_02106ef0();
    if (bVar4) {
        func_021058ac(param_1->unk_484);
    }
    if (iVar8 != 0) {
        *(T3 *) ((u8 *) param_1 + 0x26c) = *(T3 *) (iVar8 + 0xbc);
        func_0203910c((u8 *) param_1);
        func_02037130((u8 *) param_1, 0x392);
        iVar11                    = func_02036874((u8 *) param_1, (u8 *) param_1 + 0x26c);
        *(T3 *) ((u8 *) param_1 + 0x3b4) = *(T3 *) ((u8 *) param_1 + 0x26c);
        iVar12                    = ((Unk3 *) iVar8)->unk_f8;
    }
    if (param_1->unk_112 != 0) {
        iVar6 = 0;
        goto gate;
    }
    f0v = param_1->unk_f0;
    if (f0v == 0) {
        goto call1;
    }
    switch (f0v) {
        case 0x6f:
            iVar6 = 0;
            break;
        default:
        call1:
            bVar4 = func_02022dc0((u8 *) param_1);
            if (bVar4) {
                sVar5 = func_0203b920((u8 *) param_1);
                iVar6 = func_0202d930((u8 *) param_1, 0, 0, (s32) sVar5, param_1->unk_a5, 1);
            } else {
                func_02029248((u8 *) param_1);
                iVar6 = 0;
            }
            break;
    }
gate:
    if (iVar6 != 0) {
        return;
    }
    if (iVar8 == 0) {
        local_20[0] = data_ov004_0216e2fc[0];
        local_20[1] = data_ov004_0216e2fc[1];
        local_20[2] = data_ov004_0216e2fc[2];
        local_20[3] = data_ov004_0216e2fc[3];
        local_20[4] = data_ov004_0216e2fc[4];
        iVar8       = func_ov004_0216cadc();
        if (iVar8 != 0) {
            func_ov004_0216c5f4(1);
        }
        func_020a5860();
        uVar1          = local_20[param_1->unk_8e];
        uVar10         = *data_0214da84 * 0x10dcd + 1;
        *data_0214da84 = uVar10;
        if ((u16) (((u32) uVar1 * (u16) uVar10) >> 16) != 0) {
            goto OUTC;
        }
        uVar10         = *data_0214da84 * 0x10dcd + 1;
        *data_0214da84 = uVar10;
        switch ((u16) (((u32) (u16) uVar10 * 5u) >> 16)) {
            case 0:
                func_0203e5e8((u8 *) param_1, 1196);
                return;
            case 1:
                func_0203e5e8((u8 *) param_1, 1197);
                return;
            case 2:
                func_0203e5e8((u8 *) param_1, 1198);
                return;
            case 3:
                func_0203e5e8((u8 *) param_1, 1199);
                return;
            case 4:
                func_0203e5e8((u8 *) param_1, 1200);
                return;
            default:
                goto FIN;
        }
    OUTC:
        func_ov004_0216a2dc((u8 *) param_1);
        return;
    } else {
        iVar8 = func_020350fc((u8 *) param_1);
        if (iVar8 != 0) {
            func_020427d4(param_1->unk_88);
            func_02028ec4((u8 *) param_1, 0x53, 1);
            func_0203e5e8((u8 *) param_1, 1147);
            iVar8 = 1;
        } else {
            iVar8 = 0;
        }
        if (iVar8 != 0) {
            return;
        }
        iVar8 = func_02028114((u8 *) param_1);
        if (iVar11 > ((s32) (((s64) (iVar12 + 0x10000) * (iVar8) + 0x800) >> 12))) {
            func_0203e5e8((u8 *) param_1, 1213);
            return;
        }
        iVar8 = func_02028114((u8 *) param_1);
        if (iVar11 >= ((s32) (((s64) (iVar12 + 0x2000) * (iVar8) + 0x800) >> 12))) {
            return;
        }
        func_0203e5e8((u8 *) param_1, 1217);
    }
FIN:
}
