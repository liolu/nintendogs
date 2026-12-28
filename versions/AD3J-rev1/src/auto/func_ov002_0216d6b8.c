/* compiler: 1.2/base */
/* func_ov003_02171758 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_020350a8(u8 *p, u32 n);
void func_0203e280(u8 *p, u32 a, u32 b);
s32 func_0202de70(u8 *p);
void func_020a1788(u32 a);
void func_020a150c(s32 a, s32 b);
void func_02028f90(u8 *p, u32 a, u32 b);
void func_0203e2b8(u8 *p, s16 v);

void func_ov002_0216d6b8(u8 *param_1) {
    s32 iVar1;

    iVar1 = func_020350a8(param_1, 1);
    if (iVar1 != 0) {
        func_0203e280(param_1, 1, 0);
    }
    if (*(u16 *) (param_1 + 0x10a) > 100) {
        iVar1 = func_0202de70(param_1);
        if (iVar1 != 0) {
            func_020a1788(3);
        }
        func_020a150c((s8) * (s8 *) (param_1 + 0x88), (s16) * (u16 *) (param_1 + 0xf6));
        func_02028f90(param_1, 0x57, 1);
        func_0203e2b8(param_1, (s16) 0xed);
        return;
    }
}
