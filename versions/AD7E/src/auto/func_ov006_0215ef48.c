/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_lifetimes off" */
/* func_ov006_02160ea8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2c];
    s16 unk_2c;
} Unk6;

typedef struct {
    u8 unk_00[0x2c];
    u16 unk_2c;
    u16 unk_2e;
} Unk5;

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x16e];
    s32 unk_26c;
    u8 unk_270[0x4];
    s32 unk_274;
    u8 unk_278[0x40];
    u32 unk_2b8;
    u8 unk_2bc[0x1a8];
    s32 unk_464;
    s32 unk_468;
    s32 unk_46c;
    s32 unk_470;
} Unk4;

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Unk3;

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
    s32 unk_24;
    u8 unk_28[0x4];
    s32 unk_2c;
    u32 unk_30;
    s32 unk_34;
    s32 unk_38;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern u8 *data_0214fb80;
extern u8 *data_0215b894;
extern u8 *data_0214fb88;
extern s16 data_02126f98[];
extern u8 *data_0215b874;

extern u8 *func_02036518(u8 *p);
extern u16 *func_0200c508(u32 a, s32 b);
extern void func_0203949c(u8 *p);
extern void func_020374c0(u8 *p, s32 a);
extern void func_020685f8(s32 *a, s32 *b, s32 *c);
extern s32 func_0200b540(s32 *a, s32 *b, s32 *c, s32 *d);
extern void func_02027e58(u8 *p, s32 a, s32 b);
extern void func_02029574(u8 *p);
extern s32 func_020356ec(u8 *p);
extern s32 func_ov006_021627b4(s32 a, s32 b);
extern s32 func_ov006_02162024(s32 a);
extern s32 func_ov006_02160630(u8 *p, u8 *q, s32 a, s32 b);
extern void func_020e5424(s32 a);
extern void func_ov006_021611a4(u8 *p);

void func_ov006_0215ef48(u8 *param_1) {
    s32 local_b0;
    Obj *iVar3;
    u16 *local_a8;
    s32 local_a4;
    s16 local_a0;
    s32 bVar2;
    s8 local_84;
    s32 uVar7;
    s32 iVar9;
    s32 iVar4;
    s8 local_80;
    s32 iVar10;
    int iVar12;
    int uVar11;
    s32 uVar6;
    s32 iVar5;
    u32 uVar1;
    s32 *piVar15;
    s32 *piVar16;
    s32 *piVar17;
    s32 *piVar18;
    u32 uVar8;
    s32 local_78[5];
    s32 local_64[6];
    s32 local_4c[6];
    s32 aiStack_34[4];

    local_b0 = 0;
    iVar3    = (Obj *) func_02036518(param_1);
    if ((u8 *) iVar3 == 0) {
        goto Z0;
    }
    local_a8 = func_0200c508(iVar3->unk_30, (s16) iVar3->unk_2c);
    if (local_a8 == 0) {
        goto Z0;
    }
    if (((Unk1 *) data_0214fb80)->unk_18 + (s16) ((Unk2 *) local_a8)->unk_20 * 36 != 0) {
        bVar2 = 1;
        goto J0;
    }
Z0:
    bVar2 = 0;
J0:
    if (bVar2 != 0) {
        s32 ix2;
        if ((((Unk3 *) data_0215b894)->unk_84 & 1) != 0) {
            s32 dx;
            *(T3 *) &local_78[2]        = *(T3 *) (data_0214fb88 + 0x74);
            iVar4                       = ((Unk4 *) param_1)->unk_26c;
            dx                          = local_78[2] - iVar4;
            ((Unk4 *) param_1)->unk_26c = iVar4 + (s32) ((((s64) dx * 256) + 0x800) >> 12);
            iVar4                       = ((Unk4 *) param_1)->unk_274;
            dx                          = local_78[4] - iVar4;
            ((Unk4 *) param_1)->unk_274 = iVar4 + (s32) ((((s64) dx * 256) + 0x800) >> 12);
        }
        func_0203949c(param_1);
        func_020374c0(param_1, 0x300);
        local_a4 = iVar3->unk_34;
        func_020685f8((s32 *) (param_1 + 0x2a0), (s32 *) (param_1 + 0x2b8), aiStack_34);
        ix2   = ((u16) local_a8[2] >> 4) * 2;
        iVar9 = data_02126f98[ix2];
        iVar4 = data_02126f98[ix2 + 1];
        uVar8 = iVar9 >> 1;
        uVar1 = iVar4 >> 1;
        if (local_a8[0] == 2) {
            local_78[0] = 5;
            local_78[1] = -5;
            local_b0    = 2;
            local_a0    = 30;
            iVar5       = func_ov006_021627b4((s16) iVar3->unk_2c, 0);
            if (iVar5 != 0) {
                ((Unk4 *) param_1)->unk_464 = ((Unk4 *) param_1)->unk_464 - 1;
                ((Unk4 *) param_1)->unk_470 = 1;
            }
            iVar5 = func_ov006_021627b4((s16) iVar3->unk_2c, 1);
            if (iVar5 != 0) {
                ((Unk4 *) param_1)->unk_464 = ((Unk4 *) param_1)->unk_464 - 1;
                ((Unk4 *) param_1)->unk_470 = 1;
            }
        } else {
            local_78[0] = 0;
            local_78[1] = 0;
            local_b0    = 1;
            local_a0    = 40;
            iVar5       = func_ov006_02162024((s16) iVar3->unk_2c);
            if (iVar5 != 0) {
                ((Unk4 *) param_1)->unk_464 = ((Unk4 *) param_1)->unk_464 - 1;
                ((Unk4 *) param_1)->unk_470 = 1;
            }
        }
        if ((s32) (s8) param_1[0x89] > iVar3->unk_20 && iVar3->unk_24 >= 0) {
            local_a4 = iVar3->unk_38;
        }
        iVar5 = 0;
        if (0 < local_b0) {
            piVar15  = local_4c;
            local_80 = 0;
            piVar16  = local_64;
            local_84 = 1;
            piVar17  = piVar15;
            piVar18  = piVar16;
            do {
                *(T3 *) piVar15 = *(T3 *) ((u8 *) local_a8 + 8);
                *(T3 *) piVar16 = *(T3 *) piVar15;
                iVar12          = local_78[iVar5];
                piVar16[0]      = piVar16[0] + (uVar8 * iVar12 - uVar1 * 8);
                piVar16[2]      = piVar16[2] + (uVar8 * 8 + uVar1 * iVar12);
                piVar15[0]      = piVar15[0] + (uVar1 * 8 + uVar8 * iVar12);
                piVar15[2]      = piVar15[2] + (uVar1 * iVar12 - uVar8 * 8);
                iVar10          = func_0200b540(piVar18, piVar17, (s32 *) (param_1 + 0x2a0), aiStack_34);
                if (iVar10 != 0) {
                    uVar11 = ((Unk4 *) param_1)->unk_2b8;
                    uVar6  = *(u32 *) (0x2c0 + param_1);
                    iVar10 = (s32) ((((s64) (s32) uVar8 * uVar11) + 0x800) >> 12) +
                             (s32) ((((s64) (s32) uVar1 * uVar6) + 0x800) >> 12);
                    if (iVar10 > 0) {
                        iVar10 = local_84;
                    } else {
                        iVar10 = local_80;
                    }
                    if (*(s16 *) data_0215b874 == 0 || (local_a4 == 0 && iVar10 != 0) || (local_a4 == 1 && iVar10 == 0)) {
                        ((Unk4 *) param_1)->unk_464 = ((Unk4 *) param_1)->unk_464 + 1;
                    }
                    func_02027e58(param_1, 0, local_a0);
                    ((Unk4 *) param_1)->unk_468 = *(s32 *) (0x468 + param_1) + 1;
                }
                piVar15 = piVar15 + 3;
                piVar16 = piVar16 + 3;
                piVar17 = piVar17 + 3;
                piVar18 += 3;
                iVar5 = (s16) (iVar5 + 1);
            } while (iVar5 < local_b0);
        }
    }
    func_02029574(param_1);
    if (((Unk4 *) param_1)->unk_468 >= local_b0) {
        ((Unk4 *) param_1)->unk_468 = ((Unk4 *) param_1)->unk_468 + 1;
    }
    if (((Unk4 *) param_1)->unk_46c == 0 && (((Unk4 *) param_1)->unk_468 > local_b0 + 7 || func_020356ec(param_1) != 0 ||
                                             (((Unk4 *) param_1)->unk_470 != 0 && ((Unk4 *) param_1)->unk_fc > 30))) {
        ((Unk4 *) param_1)->unk_46c = 1;
        uVar7                       = func_ov006_02160630(param_1, (u8 *) iVar3, 1, 1);
        switch (uVar7) {
            case 0:
                break;
            case 1:
                if (*(s32 *) (0x464 + param_1) == local_b0) {
                    Unk6 *q;
                    ((Unk5 *) data_0214fb88)->unk_2e = 1;
                    q                                = (Unk6 *) data_0214fb88;
                    q->unk_2c                        = q->unk_2c + 1;
                    if (q->unk_2c >= 5) {
                        func_020e5424(3);
                    } else {
                        func_020e5424(2);
                    }
                } else {
                    ((Unk5 *) data_0214fb88)->unk_2e = 2;
                    ((Unk5 *) data_0214fb88)->unk_2c = 0;
                    func_020e5424(1);
                }
                break;
            case 2:
                ((Unk5 *) data_0214fb88)->unk_2e = 2;
                ((Unk5 *) data_0214fb88)->unk_2c = 0;
                func_020e5424(1);
                break;
            case 3:
                break;
            case 4:
                ((Unk5 *) data_0214fb88)->unk_2e = 9;
                ((Unk5 *) data_0214fb88)->unk_2c = 0;
                func_020e5424(1);
        }
    }
    if (func_020356ec(param_1) == 0) {
        return;
    }
    func_ov006_02160630(param_1, (u8 *) iVar3, 0, 0);
    param_1[0xb0] = (u8) (param_1[0xb0] | 4);
    func_ov006_021611a4(param_1);
}
