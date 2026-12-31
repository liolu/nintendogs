/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_02166f64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_02136d38[];

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0x7c];
    s8 unk_88;
    u8 pad_89[0x1e];
    s8 unk_a7;
    u8 pad_a8[0x1c];
    u8 unk_c4;
    u8 pad_c5[0x2b];
    s16 unk_f0;
    u8 pad_f2[0x2e];
    u16 unk_120;
    u8 pad_122[0x13e];
    s32 unk_260;
    u8 pad_264[0x4];
    s32 unk_268;
    u8 pad_26c[0x34];
    s32 unk_2a0;
    u8 pad_2a4[0x170];
    s32 unk_414;
    u8 pad_418[0x8];
    s32 unk_420;
    u8 pad_424[0x68];
    s32 unk_48c;
    u8 pad_490[0x18];
    s32 unk_4a8;
    s32 unk_4ac;
} Unk2;

typedef struct {
    u8 pad_0[0x20];
    s16 unk_20;
} Unk1;

typedef struct {
    u8 pad_0[0x7a];
    s16 unk_7a;
} Obj;

extern u8 *data_02153720;
extern u8 *data_02156080;
extern s16 data_021245f4[];
extern s32 *data_02154c9c;
extern u16 data_ov003_0216bd4c[];

extern s32 func_020e2e24(void);
extern void func_020e17e0(u32);
extern s32 func_020352c0(s32, s32);
extern void func_02084980(s32, s32, void *);
extern void func_020eabbc(s32 *, s32, s32);
extern s32 func_02022d8c(s32);
extern s16 func_0203b6e4(s32);
extern s32 func_0202d824(s32, s32, s32, s32, u8, s32);
extern void func_02029204(s32);
extern void func_0203e2b8(s32, s16);
extern s32 func_ov003_0216a558(void);
extern void func_ov003_0216a070(s32);
extern void func_02105c08(void);
extern void func_ov003_02167e34(s32);

void func_ov003_02162b04(Unk2 *param_1) {
    s16 sVar4;
    s32 iVar5;
    s32 *piVar6;
    s32 iVar7;
    s32 iVar8;
    u32 uVar9;
    u16 local_18[5];
    s32 idx;
    u16 lo;

    iVar8 = ((Obj *) data_02153720)->unk_7a;
    if (iVar8 < 0 || ((Unk1 *) data_02156080)->unk_20 <= iVar8) {
        iVar8 = 0;
    } else {
        iVar8 = *(s32 *) (data_02156080 + iVar8 * 4 + 4);
    }
    param_1->unk_4a8 = 0;
    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_4a8;
    param_1->unk_414 = param_1->unk_414 - param_1->unk_4a8;
    param_1->unk_420 = param_1->unk_420 - param_1->unk_4a8;
    param_1->unk_4ac = param_1->unk_4ac + 1;
    if (func_020e2e24()) {
        func_020e17e0((u32) param_1->unk_4a8);
    }
    if (iVar8 != 0) {
        param_1->unk_260 = 0;
        param_1->unk_268 = 0;
        iVar5            = func_020352c0((s32) param_1, data_021245f4[param_1->unk_48c]);
        if (iVar5 != 0) {
            param_1->unk_48c = param_1->unk_48c + 1;
            if (data_021245f4[param_1->unk_48c] == -1) {
                param_1->unk_48c = 0;
            }
            piVar6 = data_02154c9c;
            iVar7  = (piVar6 != (s32 *) 0) ? *piVar6 : 0;
            func_02084980(iVar7, 0x65, (void *) data_02136d38[param_1->unk_88]);
            func_020eabbc((s32 *) ((s32) param_1 + 0x958), -2, 0);
        }
    }
    if (param_1->unk_120 != 0) {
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
            if (func_02022d8c((s32) param_1)) {
                sVar4 = func_0203b6e4((s32) param_1);
                iVar7 = func_0202d824((s32) param_1, 0, 0, (s32) sVar4, param_1->unk_c4, 1);
            } else {
                func_02029204((s32) param_1);
                iVar7 = 0;
            }
            break;
    }
gate_done:
    if (iVar7 != 0) {
        return;
    }
    if (iVar8 == 0) {
        local_18[0] = data_ov003_0216bd4c[0];
        local_18[1] = data_ov003_0216bd4c[1];
        local_18[2] = data_ov003_0216bd4c[2];
        local_18[3] = data_ov003_0216bd4c[3];
        local_18[4] = data_ov003_0216bd4c[4];
        iVar8       = func_ov003_0216a558();
        if (iVar8 != 0) {
            func_ov003_0216a070(1);
        }
        func_02105c08();
        idx            = param_1->unk_a7;
        lo             = local_18[idx];
        uVar9          = *data_0214b484 * 0x10dcd + 1;
        *data_0214b484 = uVar9;
        if ((u16) (((u32) lo * (u16) uVar9) >> 16) == 0) {
            uVar9          = *data_0214b484 * 0x10dcd + 1;
            *data_0214b484 = uVar9;
            switch ((u16) ((((u32) (u16) uVar9) * 5) >> 16)) {
                case 0:
                    func_0203e2b8((s32) param_1, 0x4ab);
                    return;
                case 1:
                    func_0203e2b8((s32) param_1, 0x4ac);
                    return;
                case 2:
                    func_0203e2b8((s32) param_1, 0x4ad);
                    return;
                case 3:
                    func_0203e2b8((s32) param_1, 0x4ae);
                    return;
                case 4:
                    func_0203e2b8((s32) param_1, 0x4af);
                    return;
                default:
                    goto fin;
            }
        }
        func_ov003_02167e34((s32) param_1);
        return;
    } else {
        if ((*(u16 *) ((u8 *) param_1 + 0x10a)) <= 150) {
            return;
        }
        func_0203e2b8((s32) param_1, 0x4c4);
    }
fin:;
}
