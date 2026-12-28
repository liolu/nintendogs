/* compiler: 1.2/base */
/* func_ov003_02171958 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203ea20(u32, u32);
extern void func_02047bf8(u32, u32, u32);
extern s32 func_020377e8(u32);
extern void func_020dc2c4(u32);
extern void func_020dc090(s32, s32);
extern void func_02032908(u32, u32, u32);
extern void func_02047c30(u32, s16);

void func_ov002_0216c36c(u8 *param_1) {
    s32 iVar1;
    iVar1 = func_0203ea20((u32) param_1, 1);
    if (iVar1 != 0) {
        func_02047bf8((u32) param_1, 1, 0);
    }
    if (*(u16 *) (param_1 + 0x10a) > 100) {
        iVar1 = func_020377e8((u32) param_1);
        if (iVar1 != 0) {
            func_020dc2c4(3);
        }
        func_020dc090((s32) * (s8 *) (param_1 + 136), (s32) * (s16 *) (param_1 + 246));
        func_02032908((u32) param_1, 0x57, 1);
        func_02047c30((u32) param_1, 0xf0);
        return;
    }
}
