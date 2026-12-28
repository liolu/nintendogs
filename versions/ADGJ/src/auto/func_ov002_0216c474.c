/* compiler: 1.2/base */
/* func_ov003_02171758 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_0203ea20(u8 *p, u32 n);
void func_02047bf8(u8 *p, u32 a, u32 b);
s32 func_020377e8(u8 *p);
void func_020dc2c4(u32 a);
void func_020dc090(s32 a, s32 b);
void func_02032908(u8 *p, u32 a, u32 b);
void func_02047c30(u8 *p, s16 v);

void func_ov002_0216c474(u8 *param_1) {
    s32 iVar1;

    iVar1 = func_0203ea20(param_1, 1);
    if (iVar1 != 0) {
        func_02047bf8(param_1, 1, 0);
    }
    if (*(u16 *) (param_1 + 0x10a) > 100) {
        iVar1 = func_020377e8(param_1);
        if (iVar1 != 0) {
            func_020dc2c4(3);
        }
        func_020dc090((s8) * (s8 *) (param_1 + 0x88), (s16) * (u16 *) (param_1 + 0xf6));
        func_02032908(param_1, 0x57, 1);
        func_02047c30(param_1, (s16) 0xee);
        return;
    }
}
