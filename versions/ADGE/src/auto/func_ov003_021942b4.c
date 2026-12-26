/* compiler: 1.2/base */
/* func_ov003_02196214 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0x10];
    u16 unk_fc;
    u8 unk_fe[0x38a];
    s32 unk_488;
    u8 unk_48c[0x4bc];
    s32 unk_948;
} Obj;

extern u32 *data_0214da84;
extern s32 func_020361ac(u8 *p);
extern s32 func_02028714(u8 *p, s32 a, s32 b);
extern s32 func_0203560c(u8 *p, s32 a);
extern s32 func_ov003_02195e78(u8 *p);
extern void func_ov003_02196680(u8 *p, s32 a);
extern void func_0203e5e8(u8 *p, s32 a);

void func_ov003_021942b4(Obj *param_1, s32 param_2, s32 param_3) {
    s32 iVar2;
    s32 iVar3;
    u32 uVar4;

    iVar2                      = func_020361ac((u8 *) param_1);
    param_1->unk_488 = param_1->unk_488 + 1;
    iVar3                      = func_02028714((u8 *) param_1, param_2, 1);
    if (iVar3 != 0) {
        return;
    }
    if (func_0203560c((u8 *) param_1, iVar2) != 0) {
        return;
    }
    iVar3 = func_ov003_02195e78((u8 *) param_1);
    if (iVar3 != 0) {
        return;
    }
    if (param_3 != 0 && param_1->unk_fc > 200) {
        uVar4                  = *(u32 *) data_0214da84 * 0x10dcd + 1;
        *(u32 *) data_0214da84 = uVar4;
        if ((u16) (((u32) (u16) uVar4 * 200u) >> 16) == 0) {
            func_ov003_02196680((u8 *) param_1, iVar2);
            return;
        }
    }
    if (param_1->unk_fc <= 200) {
        return;
    }
    uVar4                  = *(u32 *) data_0214da84 * 0x10dcd + 1;
    *(u32 *) data_0214da84 = uVar4;
    if ((u16) (((u32) (u16) uVar4 * 200u) >> 16) == 0) {
        param_1->unk_948 = 0;
        func_0203e5e8((u8 *) param_1, (s16) (param_1->unk_ea + 4));
    }
}
