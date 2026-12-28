/* compiler: 1.2/base */
/* func_ov003_02196704 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214b484;
extern u8 data_0213871b[];

extern u32 func_0203606c(u32 a);
extern u32 func_02035ff4(u32 a);
extern void func_02027630(u32 a, void *b);
extern void func_02027658(u32 a, void *b);
extern void func_020366d4(u32 a, void *b, void *c);
extern u32 func_020286ec(u32 a, u32 b, u32 c);
extern u8 func_02027474(u32 a, u32 b);
extern u32 func_02035454(u32 a, u32 b);
extern u32 func_ov002_021939d8(u32 a);
extern u32 func_0203e2b8(u32 a, u32 b);
extern u32 func_ov002_021943dc(u32 a, u32 b);

u32 func_ov002_0219235c(u32 param_1) {
    u32 iVar3, iVar4, iVar5, uVar6;
    s32 aiStack_40[3];
    s32 aiStack_34[3];
    s32 local_28[6];
    u8 bVar1;

    iVar3 = func_0203606c(param_1);
    iVar4 = func_02035ff4(param_1);
    if (iVar3 != 0) {
        func_02027630(iVar3, aiStack_40);
        func_02027658(iVar3, aiStack_34);
        func_020366d4(param_1, aiStack_40, aiStack_34);
    } else {
        local_28[0] = 0;
        local_28[1] = 0;
        local_28[2] = 0;
        local_28[3] = 0;
        local_28[4] = 0;
        local_28[5] = 0x1000;
        func_020366d4(param_1, local_28, local_28 + 3);
    }
    iVar5 = func_020286ec(param_1, 0, 1);
    if (iVar5 != 0) {
        bVar1 = func_02027474(param_1, -1);
        return bVar1;
    }
    if (func_02035454(param_1, iVar4)) {
        bVar1 = func_02027474(param_1, -1);
        return bVar1;
    }
    iVar5 = func_ov002_021939d8(param_1);
    if (iVar5 != 0) {
        bVar1 = func_02027474(param_1, -1);
        return bVar1;
    }
    if (iVar3 != 0 && *(u32 *) (param_1 + 0x488) == 0) {
        u32 *p = data_0214b484;
        uVar6  = *p * 0x10dcd + 1;
        *p     = uVar6;
        if ((u16) ((((u32) (u16) uVar6) * 100u) >> 16) == 0) {
            func_02027474(param_1, -1);
            return func_0203e2b8(param_1, 0x3d5);
        }
    }
    if (*(u16 *) (param_1 + 0x10a) > data_0213871b[*(s8 *) (param_1 + 0xa6)] * 60) {
        func_02027474(param_1, -1);
        return func_ov002_021943dc(param_1, iVar4);
    }
    if (*(u32 *) (param_1 + 0x488) != 0) {
        func_02027474(param_1, -1);
        return func_ov002_021943dc(param_1, iVar4);
    }
    return *(u32 *) (param_1 + 0x488);
}
