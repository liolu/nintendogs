/* compiler: 1.2/base */
/* func_ov003_02171958 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020350a8(u32, u32);
extern void func_0203e280(u32, u32, u32);
extern s32 func_0202de70(u32);
extern void func_020a1788(u32);
extern void func_020a150c(s32, s32);
extern void func_02028f90(u32, u32, u32);
extern void func_0203e2b8(u32, s16);

void func_ov002_0216d52c(u8 *param_1) {
    s32 iVar1;
    iVar1 = func_020350a8((u32) param_1, 1);
    if (iVar1 != 0) {
        func_0203e280((u32) param_1, 1, 0);
    }
    if (*(u16 *) (param_1 + 0x10a) > 100) {
        iVar1 = func_0202de70((u32) param_1);
        if (iVar1 != 0) {
            func_020a1788(3);
        }
        func_020a150c((s32) * (s8 *) (param_1 + 136), (s32) * (s16 *) (param_1 + 246));
        func_02028f90((u32) param_1, 0x57, 1);
        func_0203e2b8((u32) param_1, 0xf0);
        return;
    }
}
