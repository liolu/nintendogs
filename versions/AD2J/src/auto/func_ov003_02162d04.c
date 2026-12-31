/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov004_02168310 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xa7];
    s8 unk_a7;
    u8 pad_a8[0x1c];
    u8 unk_c4;
    u8 pad_c5[0x2b];
    s16 unk_f0;
    u8 pad_f2[0x1ae];
    s32 unk_2a0;
    u8 pad_2a4[0x170];
    s32 unk_414;
    u8 pad_418[0x8];
    s32 unk_420;
    u8 pad_424[0x84];
    s32 unk_4a8;
    s32 unk_4ac;
} Obj;
extern u8 data_021554c8[];
extern u8 data_0214b68c[];
extern u8 data_ov003_0216ab8c[];
extern u8 data_0214a674[];
extern s32 func_0211cc54(void);
extern void func_0211b610(s32 a);
extern void func_02042854(u8 *p);
extern void func_02040934(u8 *p, s32 a);
extern s32 func_0202c704(u8 *p);
extern s16 func_0204505c(u8 *p);
extern s32 func_0203719c(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02032b7c(u8 *p);
extern s32 func_ov003_02169398(void);
extern void func_ov003_02168eb0(s32 a);
extern void func_0206b3b4(void);
extern void func_ov003_02166c74(u8 *p);
extern void func_02047c30(u8 *p, s32 a);
extern s32 func_0203ea20(u8 *p, s32 a);

typedef struct {
    s32 v[3];
} T3;

void func_ov003_02162d04(Obj *param_1) {
    u16 local_18[5];
    u32 uVar9;
    u16 uVar1;
    s32 iVar5;
    s32 iVar7;
    s32 bVar3;
    s16 sVar4;

    iVar7 = *(s16 *) (*(u8 **) data_021554c8 + 0x7a);
    if (iVar7 < 0 || *(s16 *) (*(u8 **) data_0214b68c + 0x20) <= iVar7) {
        iVar7 = 0;
    } else {
        iVar7 = *(s32 *) (*(u8 **) data_0214b68c + iVar7 * 4 + 4);
    }
    param_1->unk_4a8 = 0;
    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_4a8;
    param_1->unk_414 = param_1->unk_414 - param_1->unk_4a8;
    param_1->unk_420 = param_1->unk_420 - param_1->unk_4a8;
    param_1->unk_4ac = param_1->unk_4ac + 1;
    bVar3            = func_0211cc54();
    if (bVar3 != 0) {
        func_0211b610(param_1->unk_4a8);
    }
    if (iVar7 != 0) {
        *(T3 *) ((u8 *) param_1 + 0x26c) = *(T3 *) (iVar7 + 0xbc);
        *(T3 *) ((u8 *) param_1 + 0x3d8) = *(T3 *) ((u8 *) param_1 + 0x26c);
        func_02042854((u8 *) param_1);
        func_02040934((u8 *) param_1, 0x300);
    }
    if (*(u16 *) ((u8 *) ((u8 *) param_1 + 0x100) + 32) != 0) {
        iVar5 = 0;
        goto chk;
    }
    if (param_1->unk_f0 == 0) {
        goto L104;
    }
    switch (param_1->unk_f0) {
        case 0x6f:
            iVar5 = 0;
            goto chk;
        default:
            break;
    }
L104:
    if (func_0202c704((u8 *) param_1) == 0) {
        goto L144;
    }
    sVar4 = func_0204505c((u8 *) param_1);
    iVar5 = func_0203719c((u8 *) param_1, 0, 0, sVar4, param_1->unk_c4, 1);
    goto chk;
L144:
    func_02032b7c((u8 *) param_1);
    iVar5 = 0;
chk:
    if (iVar5 != 0) {
        return;
    }
    if (iVar7 == 0) {
        local_18[0] = *(u16 *) data_ov003_0216ab8c;
        local_18[1] = ((u16 *) data_ov003_0216ab8c)[1];
        local_18[2] = ((u16 *) data_ov003_0216ab8c)[2];
        local_18[3] = ((u16 *) data_ov003_0216ab8c)[3];
        local_18[4] = ((u16 *) data_ov003_0216ab8c)[4];
        iVar7       = func_ov003_02169398();
        if (iVar7 != 0) {
            func_ov003_02168eb0(1);
        }
        func_0206b3b4();
        uVar1                             = local_18[param_1->unk_a7];
        uVar9                             = *(u32 *) (*(u8 **) data_0214a674) * 0x10dcd + 1;
        *(u32 *) (*(u8 **) data_0214a674) = uVar9;
        if ((u16) (((u32) uVar1 * (u32) (u16) uVar9) >> 16) != 0) {
            goto CALLB;
        }
        uVar9                             = *(u32 *) (*(u8 **) data_0214a674) * 0x10dcd + 1;
        *(u32 *) (*(u8 **) data_0214a674) = uVar9;
        switch ((u16) (((u32) (u16) uVar9 * 5u) >> 16)) {
            case 0:
                func_02047c30((u8 *) param_1, 0x4ab);
                return;
            case 1:
                func_02047c30((u8 *) param_1, 0x4ac);
                return;
            case 2:
                func_02047c30((u8 *) param_1, 0x4ad);
                return;
            case 3:
                func_02047c30((u8 *) param_1, 0x4ae);
                return;
            case 4:
                func_02047c30((u8 *) param_1, 0x4af);
                return;
            default:
                goto fin;
        }
    CALLB:
        func_ov003_02166c74((u8 *) param_1);
        return;
    }
    iVar7 = func_0203ea20((u8 *) param_1, 1);
    if (iVar7 == 0) {
        return;
    }
    func_02047c30((u8 *) param_1, 0x4bc);
fin:;
}
