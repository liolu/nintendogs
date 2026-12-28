/* compiler: 1.2/base */
/* func_ov004_02166f64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_02139df0[];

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

extern u8 *data_021592a8;
extern u8 *data_021592cc;
extern s16 data_021266d8[];
extern s32 *data_0215bc94;
extern u16 data_ov004_021700bc[];

extern s32 func_020f527c(void);
extern void func_020f3c38(u32);
extern s32 func_0203579c(s32, s32);
extern void func_0208170c(s32, s32, void *);
extern void func_0209be68(s32 *, s32, s32);
extern s32 func_02022dd0(s32);
extern s16 func_0203bc40(s32);
extern s32 func_0202dc50(s32, s32, s32, s32, u8, s32);
extern void func_02029504(s32);
extern void func_0203e908(s32, s16);
extern s32 func_ov004_0216e89c(void);
extern void func_ov004_0216e3b4(s32);
extern void func_020bbcc4(void);
extern void func_ov004_0216c09c(s32);

void func_ov004_02166dc4(Unk2 *param_1) {
    s16 sVar4;
    s32 iVar5;
    s32 *piVar6;
    s32 iVar7;
    s32 iVar8;
    u32 uVar9;
    u16 local_18[5];
    s32 idx;
    u16 lo;

    iVar8 = ((Obj *) data_021592a8)->unk_7a;
    if (iVar8 < 0 || ((Unk1 *) data_021592cc)->unk_20 <= iVar8) {
        iVar8 = 0;
    } else {
        iVar8 = *(s32 *) (data_021592cc + iVar8 * 4 + 4);
    }
    param_1->unk_484 = 0;
    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_484;
    param_1->unk_3f0 = param_1->unk_3f0 - param_1->unk_484;
    param_1->unk_3fc = param_1->unk_3fc - param_1->unk_484;
    param_1->unk_488 = param_1->unk_488 + 1;
    if (func_020f527c()) {
        func_020f3c38((u32) param_1->unk_484);
    }
    if (iVar8 != 0) {
        param_1->unk_260 = 0;
        param_1->unk_268 = 0;
        iVar5            = func_0203579c((s32) param_1, data_021266d8[param_1->unk_468]);
        if (iVar5 != 0) {
            param_1->unk_468 = param_1->unk_468 + 1;
            if (data_021266d8[param_1->unk_468] == -1) {
                param_1->unk_468 = 0;
            }
            piVar6 = data_0215bc94;
            iVar7  = (piVar6 != (s32 *) 0) ? *piVar6 : 0;
            func_0208170c(iVar7, 0x65, (void *) data_02139df0[param_1->unk_88]);
            func_0209be68((s32 *) ((s32) param_1 + 0x95c), -2, 0);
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
            if (func_02022dd0((s32) param_1)) {
                sVar4 = func_0203bc40((s32) param_1);
                iVar7 = func_0202dc50((s32) param_1, 0, 0, (s32) sVar4, param_1->unk_a5, 1);
            } else {
                func_02029504((s32) param_1);
                iVar7 = 0;
            }
            break;
    }
gate_done:
    if (iVar7 != 0) {
        return;
    }
    if (iVar8 == 0) {
        local_18[0] = data_ov004_021700bc[0];
        local_18[1] = data_ov004_021700bc[1];
        local_18[2] = data_ov004_021700bc[2];
        local_18[3] = data_ov004_021700bc[3];
        local_18[4] = data_ov004_021700bc[4];
        iVar8       = func_ov004_0216e89c();
        if (iVar8 != 0) {
            func_ov004_0216e3b4(1);
        }
        func_020bbcc4();
        idx            = param_1->unk_8e;
        lo             = local_18[idx];
        uVar9          = *data_0214f384 * 0x10dcd + 1;
        *data_0214f384 = uVar9;
        if ((u16) (((u32) lo * (u16) uVar9) >> 16) == 0) {
            uVar9          = *data_0214f384 * 0x10dcd + 1;
            *data_0214f384 = uVar9;
            switch ((u16) ((((u32) (u16) uVar9) * 5) >> 16)) {
                case 0:
                    func_0203e908((s32) param_1, 0x4ac);
                    return;
                case 1:
                    func_0203e908((s32) param_1, 0x4ad);
                    return;
                case 2:
                    func_0203e908((s32) param_1, 0x4ae);
                    return;
                case 3:
                    func_0203e908((s32) param_1, 0x4af);
                    return;
                case 4:
                    func_0203e908((s32) param_1, 0x4b0);
                    return;
                default:
                    goto fin;
            }
        }
        func_ov004_0216c09c((s32) param_1);
        return;
    } else {
        if (param_1->unk_fc <= 150) {
            return;
        }
        func_0203e908((s32) param_1, 0x4c5);
    }
fin:;
}
