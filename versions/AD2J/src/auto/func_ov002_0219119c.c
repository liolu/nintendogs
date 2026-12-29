/* compiler: 1.2/base */
/* func_ov003_02196704 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214a674;
extern u8 data_02137987[];

extern u32 func_0203f9e4(u32 a);
extern u32 func_0203f96c(u32 a);
extern void func_02030fa8(u32 a, void *b);
extern void func_02030fd0(u32 a, void *b);
extern void func_0204004c(u32 a, void *b, void *c);
extern u32 func_02032064(u32 a, u32 b, u32 c);
extern u8 func_02030dec(u32 a, u32 b);
extern u32 func_0203edcc(u32 a, u32 b);
extern u32 func_ov002_02192818(u32 a);
extern u32 func_02047c30(u32 a, u32 b);
extern u32 func_ov002_0219321c(u32 a, u32 b);

u32 func_ov002_0219119c(u32 param_1) {
    u32 iVar3, iVar4, iVar5, uVar6;
    s32 aiStack_40[3];
    s32 aiStack_34[3];
    s32 local_28[6];
    u8 bVar1;

    iVar3 = func_0203f9e4(param_1);
    iVar4 = func_0203f96c(param_1);
    if (iVar3 != 0) {
        func_02030fa8(iVar3, aiStack_40);
        func_02030fd0(iVar3, aiStack_34);
        func_0204004c(param_1, aiStack_40, aiStack_34);
    } else {
        local_28[0] = 0;
        local_28[1] = 0;
        local_28[2] = 0;
        local_28[3] = 0;
        local_28[4] = 0;
        local_28[5] = 0x1000;
        func_0204004c(param_1, local_28, local_28 + 3);
    }
    iVar5 = func_02032064(param_1, 0, 1);
    if (iVar5 != 0) {
        bVar1 = func_02030dec(param_1, -1);
        return bVar1;
    }
    if (func_0203edcc(param_1, iVar4)) {
        bVar1 = func_02030dec(param_1, -1);
        return bVar1;
    }
    iVar5 = func_ov002_02192818(param_1);
    if (iVar5 != 0) {
        bVar1 = func_02030dec(param_1, -1);
        return bVar1;
    }
    if (iVar3 != 0 && *(u32 *) (param_1 + 0x488) == 0) {
        u32 *p = data_0214a674;
        uVar6  = *p * 0x10dcd + 1;
        *p     = uVar6;
        if ((u16) ((((u32) (u16) uVar6) * 100u) >> 16) == 0) {
            func_02030dec(param_1, -1);
            return func_02047c30(param_1, 0x3d5);
        }
    }
    if (*(u16 *) (param_1 + 0x10a) > data_02137987[*(s8 *) (param_1 + 0xa6)] * 60) {
        func_02030dec(param_1, -1);
        return func_ov002_0219321c(param_1, iVar4);
    }
    if (*(u32 *) (param_1 + 0x488) != 0) {
        func_02030dec(param_1, -1);
        return func_ov002_0219321c(param_1, iVar4);
    }
    return *(u32 *) (param_1 + 0x488);
}
