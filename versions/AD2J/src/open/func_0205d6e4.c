/* compiler: 1.2/base */
/* func_02054428 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0203fa18(u8 *p);
extern void func_0203f798(u8 *p);
extern u32 func_020392d8(u8 *p);
extern u32 func_0203921c(u8 *p);
extern u32 func_0205e110(u8 *p, s32 a);
extern u32 func_0205dbb0(u8 *p, s32 a);
extern u32 func_0205d78c(u8 *p, s32 a);

u32 func_0205d6e4(u8 *param_1) {
    s32 iVar2;
    u16 uVar1;

    iVar2 = func_0203fa18(param_1);
    uVar1 = *(u16 *) (param_1 + 0x10a);
    if (uVar1 > 800) {
        func_0203f798(param_1);
        return func_020392d8(param_1);
    }
    if (iVar2 == 0) {
        func_0203f798(param_1);
        return func_0203921c(param_1);
    }
    if (uVar1 == 180) {
        return func_0205e110(param_1, iVar2);
    }
    if (uVar1 == 250) {
        return func_0205dbb0(param_1, iVar2);
    }
    if (uVar1 == 800) {
        return func_0205d78c(param_1, iVar2);
    }
    return 0;
}
