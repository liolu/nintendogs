/* compiler: 1.2/base */
/* func_021005ac from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153740;
extern void *func_020a3dfc(s32 a, s32 b, s32 c, s32 d);
extern void func_020a8458(s32 a, s32 b);
extern void func_020a82fc(s32 a, s32 b, s32 c, s32 d, void *e);
extern void func_020a819c(s32 a, s32 b, s32 c, s32 d, u16 *e, s32 f);
extern void func_020b567c(s32 a, s32 b, s32 c, s32 d, u32 e);

void func_020a77dc(u32 param_1, s32 param_2) {
    void *puVar4;
    u16 uVar3;
    u8 *iVar6;
    u8 *p7;
    u16 a15;
    u16 uVar1;
    u16 a6;
    u8 *iVar5;
    u8 *base6;
    s32 iVar2;

    iVar5 = data_02153740;
    p7    = iVar5 + 0xc4;
    a15   = (u16) (param_1 + 15);
    uVar1 = (u16) param_1;
    a6    = (u16) (param_1 + 6);
    if (param_2 < 0 || param_2 >= 55) {
        param_2 = 0;
    }
    base6 = p7 + 0x6c;
    iVar6 = base6 + param_2 * 0x20;
    uVar3 = *(u16 *) (iVar6 + 0xc);
    {
        u16 local[4] = {0, 0, 0, 0};
        puVar4       = func_020a3dfc(2, 0, *(u16 *) (iVar6 + 6), 0);
        func_020a8458(0, uVar1);
        func_020a82fc(0, *(s32 *) (data_02153740 + 0xf9c), uVar1, a6, puVar4);
        local[0] = 0x78;
        iVar2    = (s32) uVar3 / 10;
        local[1] = (u16) (iVar2 % 10 + 0x30);
        local[2] = (u16) ((s32) uVar3 % 10 + 0x30);
        local[3] = 0;
        func_020a819c(0, *(s32 *) (data_02153740 + 0xf9c), uVar1, uVar1, local, 7);
        func_020b567c(*(s32 *) p7, 2, a15, *(s32 *) (iVar6 + 8), param_1 + 8);
    }
}
