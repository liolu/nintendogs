/* compiler: 1.2/base */
/* func_02054428 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020360a0(u8 *p);
extern void func_02035e20(u8 *p);
extern u32 func_0202f960(u8 *p);
extern u32 func_0202f8a4(u8 *p);
extern u32 func_02054798(u8 *p, s32 a);
extern u32 func_02054238(u8 *p, s32 a);
extern u32 func_02053e14(u8 *p, s32 a);

u32 func_02053d6c(u8 *param_1) {
    s32 iVar2;
    u16 uVar1;

    iVar2 = func_020360a0(param_1);
    uVar1 = *(u16 *) (param_1 + 0x10a);
    if (uVar1 > 800) {
        func_02035e20(param_1);
        return func_0202f960(param_1);
    }
    if (iVar2 == 0) {
        func_02035e20(param_1);
        return func_0202f8a4(param_1);
    }
    if (uVar1 == 180) {
        return func_02054798(param_1, iVar2);
    }
    if (uVar1 == 250) {
        return func_02054238(param_1, iVar2);
    }
    if (uVar1 == 800) {
        return func_02053e14(param_1, iVar2);
    }
    return 0;
}
