/* compiler: 1.2/base */
/* func_ov004_02167c70 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_021554c8[];
extern u8 data_0214b68c[];
extern u8 data_ov003_0216ab8c[];
extern u8 *data_0214a674;
extern s32 func_0211cc54(void);
extern void func_0211b610(s32 a);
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
extern s32 func_0203e8b8(u8 *p);
extern void func_0204be04(s32 a);
extern void func_020327f8(u8 *p, s32 a, s32 b);
extern s32 func_0203eb18(u8 *p);

typedef struct {
    s32 v[3];
} T3;

void func_ov003_0216265c(u8 *param_1, s32 param_2) {
    u16 local_18[8];
    u32 uVar9;
    u16 uVar1;
    s32 iVar5;
    s32 iVar7;
    u32 *puVar2;
    s32 bVar3;
    s16 sVar4;

    iVar7 = *(s16 *) (*(u8 **) data_021554c8 + 0x7a);
    if (iVar7 < 0) {
        goto z4;
    }
    if (*(s16 *) (*(u8 **) data_0214b68c + 0x20) > iVar7) {
        goto nz4;
    }
z4:
    iVar7 = 0;
    goto l48;
nz4:
    iVar7 = *(s32 *) (*(u8 **) data_0214b68c + iVar7 * 4 + 4);
l48:
    *(u32 *) (param_1 + 0x484) = 0;
    *(s32 *) (param_1 + 0x2a0) = *(s32 *) (param_1 + 0x2a0) - *(s32 *) (param_1 + 0x484);
    *(s32 *) (param_1 + 0x3f0) = *(s32 *) (param_1 + 0x3f0) - *(s32 *) (param_1 + 0x484);
    *(s32 *) (param_1 + 0x3fc) = *(s32 *) (param_1 + 0x3fc) - *(s32 *) (param_1 + 0x484);
    *(s32 *) (param_1 + 0x488) = *(s32 *) (param_1 + 0x488) + 1;
    bVar3                      = func_0211cc54();
    if (bVar3 != 0) {
        func_0211b610(*(s32 *) (param_1 + 0x484));
    }
    if (iVar7 == 0) {
        goto gate;
    }
    *(T3 *) (param_1 + 0x26c) = *(T3 *) (iVar7 + 0xbc);
    *(T3 *) (param_1 + 0x278) = *(T3 *) (param_1 + 0x26c);
    *(T3 *) (param_1 + 0x3b4) = *(T3 *) (param_1 + 0x26c);
    func_02040934(param_1, param_2);
gate:
    if (*(u16 *) (param_1 + 0x112) != 0) {
        iVar5 = 0;
        goto jn;
    }
    switch (*(s16 *) (param_1 + 0xf0)) {
        case 0:
            goto ca;
        case 111:
            iVar5 = 0;
            goto jn;
        default:
            goto ca;
    }
ca:
    if (func_0202c704(param_1) == 0) {
        goto eb;
    }
    sVar4 = func_0204505c(param_1);
    iVar5 = func_0203719c(param_1, 0, 0, sVar4, *(u8 *) (param_1 + 0xa5), 1);
    goto jn;
eb:
    func_02032b7c(param_1);
    iVar5 = 0;
jn:
    if (iVar5 != 0) {
        return;
    }
    if (iVar7 != 0) {
        goto p2d8;
    }
    local_18[0] = *(u16 *) data_ov003_0216ab8c;
    local_18[1] = ((u16 *) data_ov003_0216ab8c)[1];
    local_18[2] = ((u16 *) data_ov003_0216ab8c)[2];
    local_18[3] = ((u16 *) data_ov003_0216ab8c)[3];
    local_18[4] = ((u16 *) data_ov003_0216ab8c)[4];
    iVar5       = func_ov003_02169398();
    if (iVar5 != 0) {
        func_ov003_02168eb0(1);
    }
    func_0206b3b4();
    uVar1                  = local_18[*(s8 *) (param_1 + 0x8e)];
    uVar9                  = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = uVar9;
    if ((u16) (((u32) uVar1 * (u16) uVar9) >> 16) != 0) {
        goto r216;
    }
    uVar9                  = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = uVar9;
    switch ((u16) (((u32) (u16) uVar9 * 5u) >> 16)) {
        case 0:
            func_02047c30(param_1, 0x4ac);
            return;
        case 1:
            func_02047c30(param_1, 0x4ad);
            return;
        case 2:
            func_02047c30(param_1, 0x4ae);
            return;
        case 3:
            func_02047c30(param_1, 0x4af);
            return;
        case 4:
            func_02047c30(param_1, 0x4b0);
            return;
        default:
            goto END;
    }
r216:
    func_ov003_02166c74(param_1);
    return;
p2d8:
    iVar5 = func_0203e8b8(param_1);
    if (iVar5 == 0) {
        iVar5 = 0;
        goto l314;
    }
    func_0204be04(*(s8 *) (param_1 + 0x88));
    func_020327f8(param_1, 83, 1);
    func_02047c30(param_1, 0x47b);
    iVar5 = 1;
l314:
    if (iVar5 != 0) {
        return;
    }
    if (func_0203eb18(param_1) == 0) {
        return;
    }
    func_02047c30(param_1, 0x4bd);
END:
    return;
}
