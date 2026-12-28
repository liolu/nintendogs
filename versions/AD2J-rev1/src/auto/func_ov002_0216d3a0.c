/* compiler: 1.2/base */
/* func_ov003_021717d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u32 func_020350a8(u8 *a, u32 b);
void func_0203e280(u8 *a, u32 b, u32 c);
u32 func_0202de70(u8 *a);
void func_020a1788(u32 a);
void func_020a150c(s32 a, s32 b);
void func_02028f90(u8 *a, u32 b, u32 c);
void func_0203e2b8(u8 *a, u32 b);

void func_ov002_0216d3a0(u8 *param_1) {
    u32 iVar1;
    iVar1 = func_020350a8(param_1, 1);
    if (iVar1 != 0) {
        func_0203e280(param_1, 1, 0);
    }
    if (*(u16 *) (param_1 + 0x10a) > 100) {
        iVar1 = func_0202de70(param_1);
        if (iVar1 != 0) {
            func_020a1788(3);
        }
        func_020a150c((s32) * (s8 *) (param_1 + 136), (s32) * (s16 *) (param_1 + 246));
        func_02028f90(param_1, 87, 1);
        func_0203e2b8(param_1, 243);
    }
}
