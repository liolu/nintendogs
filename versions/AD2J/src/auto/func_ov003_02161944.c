/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_02166f64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_02135fa4[];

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

extern u8 *data_021554c8;
extern u8 *data_0214b68c;
extern s16 data_02125e7c[];
extern s32 *data_02156a44;
extern u16 data_ov003_0216ab8c[];

extern s32 func_0211cc54(void);
extern void func_0211b610(u32);
extern s32 func_0203ec38(s32, s32);
extern void func_020bf9a4(s32, s32, void *);
extern void func_0200912c(s32 *, s32, s32);
extern s32 func_0202c704(s32);
extern s16 func_0204505c(s32);
extern s32 func_0203719c(s32, s32, s32, s32, u8, s32);
extern void func_02032b7c(s32);
extern void func_02047c30(s32, s16);
extern s32 func_ov003_02169398(void);
extern void func_ov003_02168eb0(s32);
extern void func_0206b3b4(void);
extern void func_ov003_02166c74(s32);

void func_ov003_02161944(Unk2 *param_1) {
    s16 sVar4;
    s32 iVar5;
    s32 *piVar6;
    s32 iVar7;
    s32 iVar8;
    u32 uVar9;
    u16 local_18[5];
    s32 idx;
    u16 lo;

    iVar8 = ((Obj *) data_021554c8)->unk_7a;
    if (iVar8 < 0 || ((Unk1 *) data_0214b68c)->unk_20 <= iVar8) {
        iVar8 = 0;
    } else {
        iVar8 = *(s32 *) (data_0214b68c + iVar8 * 4 + 4);
    }
    param_1->unk_4a8 = 0;
    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_4a8;
    param_1->unk_414 = param_1->unk_414 - param_1->unk_4a8;
    param_1->unk_420 = param_1->unk_420 - param_1->unk_4a8;
    param_1->unk_4ac = param_1->unk_4ac + 1;
    if (func_0211cc54()) {
        func_0211b610((u32) param_1->unk_4a8);
    }
    if (iVar8 != 0) {
        param_1->unk_260 = 0;
        param_1->unk_268 = 0;
        iVar5            = func_0203ec38((s32) param_1, data_02125e7c[param_1->unk_48c]);
        if (iVar5 != 0) {
            param_1->unk_48c = param_1->unk_48c + 1;
            if (data_02125e7c[param_1->unk_48c] == -1) {
                param_1->unk_48c = 0;
            }
            piVar6 = data_02156a44;
            iVar7  = (piVar6 != (s32 *) 0) ? *piVar6 : 0;
            func_020bf9a4(iVar7, 0x65, (void *) data_02135fa4[param_1->unk_88]);
            func_0200912c((s32 *) ((s32) param_1 + 0x958), -2, 0);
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
            if (func_0202c704((s32) param_1)) {
                sVar4 = func_0204505c((s32) param_1);
                iVar7 = func_0203719c((s32) param_1, 0, 0, (s32) sVar4, param_1->unk_c4, 1);
            } else {
                func_02032b7c((s32) param_1);
                iVar7 = 0;
            }
            break;
    }
gate_done:
    if (iVar7 != 0) {
        return;
    }
    if (iVar8 == 0) {
        local_18[0] = data_ov003_0216ab8c[0];
        local_18[1] = data_ov003_0216ab8c[1];
        local_18[2] = data_ov003_0216ab8c[2];
        local_18[3] = data_ov003_0216ab8c[3];
        local_18[4] = data_ov003_0216ab8c[4];
        iVar8       = func_ov003_02169398();
        if (iVar8 != 0) {
            func_ov003_02168eb0(1);
        }
        func_0206b3b4();
        idx            = param_1->unk_a7;
        lo             = local_18[idx];
        uVar9          = *data_0214a674 * 0x10dcd + 1;
        *data_0214a674 = uVar9;
        if ((u16) (((u32) lo * (u16) uVar9) >> 16) == 0) {
            uVar9          = *data_0214a674 * 0x10dcd + 1;
            *data_0214a674 = uVar9;
            switch ((u16) ((((u32) (u16) uVar9) * 5) >> 16)) {
                case 0:
                    func_02047c30((s32) param_1, 0x4ab);
                    return;
                case 1:
                    func_02047c30((s32) param_1, 0x4ac);
                    return;
                case 2:
                    func_02047c30((s32) param_1, 0x4ad);
                    return;
                case 3:
                    func_02047c30((s32) param_1, 0x4ae);
                    return;
                case 4:
                    func_02047c30((s32) param_1, 0x4af);
                    return;
                default:
                    goto fin;
            }
        }
        func_ov003_02166c74((s32) param_1);
        return;
    } else {
        if ((*(u16 *) ((u8 *) param_1 + 0x10a)) <= 150) {
            return;
        }
        func_02047c30((s32) param_1, 0x4c4);
    }
fin:;
}
