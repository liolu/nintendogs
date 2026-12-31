/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02165798 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x1e];
    s8 unk_a7;
    u8 pad_a8[0x1c];
    u8 unk_c4;
    u8 pad_c5[0x2b];
    s16 unk_f0;
    u8 pad_f2[0x2e];
    u16 unk_120;
    u8 pad_122[0x17e];
    s32 unk_2a0;
    u8 pad_2a4[0x170];
    s32 unk_414;
    u8 pad_418[0x8];
    s32 unk_420;
    u8 pad_424[0x84];
    s32 unk_4a8;
    s32 unk_4ac;
} Obj;
extern u8 data_02153720[];
extern u8 data_02156080[];
extern u8 data_ov003_0216bd4c[];
extern u8 *data_0214b484;
extern s32 func_020e2e24(void);
extern void func_020e17e0(s32 a);
extern void func_02036fbc(u8 *p, s32 a);
extern s32 func_02022d8c(u8 *p);
extern s16 func_0203b6e4(u8 *p);
extern s32 func_0202d824(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);
extern void func_02029204(u8 *p);
extern s32 func_ov003_0216a558(void);
extern void func_ov003_0216a070(s32 a);
extern void func_02105c08(void);
extern void func_ov003_02167e34(u8 *p);
extern void func_0203e2b8(u8 *p, s32 a);
extern s32 func_02034f40(u8 *p);
extern void func_0204248c(s32 a);
extern void func_02028e80(u8 *p, s32 a, s32 b);
extern s32 func_020351a0(u8 *p);

typedef struct {
    s32 v[3];
} T3;

void func_ov003_0216381c(Obj *param_1, s32 param_2) {
    u16 local_18[8];
    u32 uVar9;
    u16 uVar1;
    s32 iVar5;
    s32 iVar7;
    s32 bVar3;
    s16 sVar4;

    iVar7 = *(s16 *) (*(u8 **) data_02153720 + 0x7a);
    if (iVar7 < 0) {
        goto z4;
    }
    if (*(s16 *) (*(u8 **) data_02156080 + 0x20) > iVar7) {
        goto nz4;
    }
z4:
    iVar7 = 0;
    goto l48;
nz4:
    iVar7 = *(s32 *) (*(u8 **) data_02156080 + iVar7 * 4 + 4);
l48:
    param_1->unk_4a8 = 0;
    param_1->unk_2a0 = param_1->unk_2a0 - param_1->unk_4a8;
    param_1->unk_414 = param_1->unk_414 - param_1->unk_4a8;
    param_1->unk_420 = param_1->unk_420 - param_1->unk_4a8;
    param_1->unk_4ac = param_1->unk_4ac + 1;
    bVar3            = func_020e2e24();
    if (bVar3 != 0) {
        func_020e17e0(param_1->unk_4a8);
    }
    if (iVar7 == 0) {
        goto gate;
    }
    *(T3 *) ((u8 *) param_1 + 0x26c) = *(T3 *) (iVar7 + 0xbc);
    *(T3 *) ((u8 *) param_1 + 0x278) = *(T3 *) ((u8 *) param_1 + 0x26c);
    *(T3 *) ((u8 *) param_1 + 0x3d8) = *(T3 *) ((u8 *) param_1 + 0x26c);
    func_02036fbc((u8 *) param_1, param_2);
gate:
    if (param_1->unk_120 != 0) {
        iVar5 = 0;
        goto jn;
    }
    switch (param_1->unk_f0) {
        case 0:
            goto ca;
        case 111:
            iVar5 = 0;
            goto jn;
        default:
            goto ca;
    }
ca:
    if (func_02022d8c((u8 *) param_1) == 0) {
        goto eb;
    }
    sVar4 = func_0203b6e4((u8 *) param_1);
    iVar5 = func_0202d824((u8 *) param_1, 0, 0, sVar4, param_1->unk_c4, 1);
    goto jn;
eb:
    func_02029204((u8 *) param_1);
    iVar5 = 0;
jn:
    if (iVar5 != 0) {
        return;
    }
    if (iVar7 != 0) {
        goto p2d8;
    }
    local_18[0] = *(u16 *) data_ov003_0216bd4c;
    local_18[1] = ((u16 *) data_ov003_0216bd4c)[1];
    local_18[2] = ((u16 *) data_ov003_0216bd4c)[2];
    local_18[3] = ((u16 *) data_ov003_0216bd4c)[3];
    local_18[4] = ((u16 *) data_ov003_0216bd4c)[4];
    iVar5       = func_ov003_0216a558();
    if (iVar5 != 0) {
        func_ov003_0216a070(1);
    }
    func_02105c08();
    uVar1                  = local_18[param_1->unk_a7];
    uVar9                  = *(u32 *) data_0214b484 * 0x10dcd + 1;
    *(u32 *) data_0214b484 = uVar9;
    if ((u16) (((u32) uVar1 * (u16) uVar9) >> 16) != 0) {
        goto r216;
    }
    uVar9                  = *(u32 *) data_0214b484 * 0x10dcd + 1;
    *(u32 *) data_0214b484 = uVar9;
    switch ((u16) (((u32) (u16) uVar9 * 5u) >> 16)) {
        case 0:
            func_0203e2b8((u8 *) param_1, 0x4ab);
            return;
        case 1:
            func_0203e2b8((u8 *) param_1, 0x4ac);
            return;
        case 2:
            func_0203e2b8((u8 *) param_1, 0x4ad);
            return;
        case 3:
            func_0203e2b8((u8 *) param_1, 0x4ae);
            return;
        case 4:
            func_0203e2b8((u8 *) param_1, 0x4af);
            return;
        default:
            goto END;
    }
r216:
    func_ov003_02167e34((u8 *) param_1);
    return;
p2d8:
    iVar5 = func_02034f40((u8 *) param_1);
    if (iVar5 == 0) {
        iVar5 = 0;
        goto l314;
    }
    func_0204248c(param_1->unk_88);
    func_02028e80((u8 *) param_1, 83, 1);
    func_0203e2b8((u8 *) param_1, 0x47a);
    iVar5 = 1;
l314:
    if (iVar5 != 0) {
        return;
    }
    if (func_020351a0((u8 *) param_1) == 0) {
        return;
    }
    func_0203e2b8((u8 *) param_1, 0x4bc);
END:
}
