/* compiler: 1.2/base */
/* func_ov004_0216bdc4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_0213c0c8[];

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x5];
    s8 unk_8e;
    u8 unk_8f[0x16];
    u8 unk_a5;
    u8 unk_a6[0x4a];
    s16 unk_f0;
    u8 unk_f2[0xa];
    u16 unk_fc;
    u8 unk_fe[0x14];
    u16 unk_112;
    u8 unk_114[0x14c];
    s32 unk_260;
    u8 unk_264[0x4];
    s32 unk_268;
    u8 unk_26c[0x34];
    s32 unk_2a0;
    u8 unk_2a4[0x14c];
    s32 unk_3f0;
    u8 unk_3f4[0x8];
    s32 unk_3fc;
    u8 unk_400[0x68];
    s32 unk_468;
    u8 unk_46c[0x18];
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

extern u8 *data_0215ca54;
extern u8 *data_0215ca78;
extern s16 data_02128974[];
extern s32 *data_0215ec84;
extern u16 data_ov004_0217315c[];

extern s32 func_020f62c8(void);
extern void func_020f4c84(u32);
extern s32 func_0203086c(s32, s32);
extern void func_0207c9f4(s32, s32, void *);
extern void func_0209cf70(s32 *, s32, s32);
extern s32 func_0201dea0(s32);
extern s16 func_02036d10(s32);
extern s32 func_02028d20(s32, s32, s32, s32, u8, s32);
extern void func_020245d4(s32);
extern void func_020399d8(s32, s16);
extern s32 func_ov004_0217193c(void);
extern void func_ov004_02171454(s32);
extern void func_020bcd20(void);
extern void func_ov004_0216f13c(s32);

void func_ov004_02169e64(Unk2 *param_1) {
    s16 sVar4;
    s32 iVar5;
    s32 *piVar6;
    s32 iVar7;
    s32 iVar8;
    u32 uVar9;
    u16 local_18[5];
    s32 idx;
    u16 lo;

    iVar8 = ((Obj *) data_0215ca54)->unk_7a;
    if (iVar8 < 0 || ((Unk1 *) data_0215ca78)->unk_20 <= iVar8) {
        iVar8 = 0;
    } else {
        iVar8 = *(s32 *) (data_0215ca78 + iVar8 * 4 + 4);
    }
    param_1->unk_484 = 0;
    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_484;
    param_1->unk_3f0 = param_1->unk_3f0 - param_1->unk_484;
    param_1->unk_3fc = param_1->unk_3fc - param_1->unk_484;
    param_1->unk_488 = param_1->unk_488 + 1;
    if (func_020f62c8()) {
        func_020f4c84((u32) param_1->unk_484);
    }
    if (iVar8 != 0) {
        param_1->unk_260 = 0;
        param_1->unk_268 = 0;
        iVar5            = func_0203086c((s32) param_1, data_02128974[param_1->unk_468]);
        if (iVar5 != 0) {
            param_1->unk_468 = param_1->unk_468 + 1;
            if (data_02128974[param_1->unk_468] == -1) {
                param_1->unk_468 = 0;
            }
            piVar6 = data_0215ec84;
            iVar7  = (piVar6 != (s32 *) 0) ? *piVar6 : 0;
            func_0207c9f4(iVar7, 0x65, (void *) data_0213c0c8[param_1->unk_88]);
            func_0209cf70((s32 *) ((s32) param_1 + 0x95c), -2, 0);
        }
    }
    if (param_1->unk_112 != 0) {
        iVar7 = 0;
        goto gate_done;
    }
    if (param_1->unk_f0 == 0) {
        goto gate_call;
    }
    switch (param_1->unk_f0) {
        case 0x6f:
            iVar7 = 0;
            break;
        default:
        gate_call:
            if (func_0201dea0((s32) param_1)) {
                sVar4 = func_02036d10((s32) param_1);
                iVar7 = func_02028d20((s32) param_1, 0, 0, (s32) sVar4, param_1->unk_a5, 1);
            } else {
                func_020245d4((s32) param_1);
                iVar7 = 0;
            }
            break;
    }
gate_done:
    if (iVar7 != 0) {
        return;
    }
    if (iVar8 == 0) {
        local_18[0] = data_ov004_0217315c[0];
        local_18[1] = data_ov004_0217315c[1];
        local_18[2] = data_ov004_0217315c[2];
        local_18[3] = data_ov004_0217315c[3];
        local_18[4] = data_ov004_0217315c[4];
        iVar8       = func_ov004_0217193c();
        if (iVar8 != 0) {
            func_ov004_02171454(1);
        }
        func_020bcd20();
        idx            = param_1->unk_8e;
        lo             = local_18[idx];
        uVar9          = *data_02151e84 * 0x10dcd + 1;
        *data_02151e84 = uVar9;
        if ((u16) (((u32) lo * (u16) uVar9) >> 16) == 0) {
            uVar9          = *data_02151e84 * 0x10dcd + 1;
            *data_02151e84 = uVar9;
            switch ((u16) ((((u32) (u16) uVar9) * 5) >> 16)) {
                case 0:
                    func_020399d8((s32) param_1, 0x4ac);
                    return;
                case 1:
                    func_020399d8((s32) param_1, 0x4ad);
                    return;
                case 2:
                    func_020399d8((s32) param_1, 0x4ae);
                    return;
                case 3:
                    func_020399d8((s32) param_1, 0x4af);
                    return;
                case 4:
                    func_020399d8((s32) param_1, 0x4b0);
                    return;
                default:
                    goto fin;
            }
        }
        func_ov004_0216f13c((s32) param_1);
        return;
    } else {
        if (param_1->unk_fc <= 150) {
            return;
        }
        func_020399d8((s32) param_1, 0x4c5);
    }
fin:;
}
