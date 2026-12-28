/* compiler: 1.2/base */
/* func_ov003_021717d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_0203ea20(u8 *a, u32 b);
void func_02047bf8(u8 *a, u32 b, u32 c);
u32 func_020377e8(u8 *a);
void func_020dc2c4(u32 a);
void func_020dc090(s32 a, s32 b);
void func_02032908(u8 *a, u32 b, u32 c);
void func_02047c30(u8 *a, u32 b);

void func_ov002_0216c1e0(u8 *param_1) {
    u32 iVar1;
    iVar1 = func_0203ea20(param_1, 1);
    if (iVar1 != 0) {
        func_02047bf8(param_1, 1, 0);
    }
    if (*(u16 *) (param_1 + 0x10a) > 100) {
        iVar1 = func_020377e8(param_1);
        if (iVar1 != 0) {
            func_020dc2c4(3);
        }
        func_020dc090((s32) * (s8 *) (param_1 + 136), (s32) * (s16 *) (param_1 + 246));
        func_02032908(param_1, 87, 1);
        func_02047c30(param_1, 243);
    }
}
