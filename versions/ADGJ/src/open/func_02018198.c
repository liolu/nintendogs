/* compiler: 1.2/base */
/* func_0200e8a0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern s32 func_02031a64(u8 *p);
extern void func_0202e910(u8 *p, u32 a);
extern s32 func_0203eb18(u8 *p);
extern void func_020392d8(u8 *p);
void func_02018198(u8 *param_1) {
    s32 uVar1;
    s64 v;
    s32 iVar2;
    uVar1 = func_02031a64(param_1);
    v     = (s64) uVar1 * 102 + 0x800;
    func_0202e910(param_1, (u32) (v >> 12));
    *(s16 *) (param_1 + 0x150) = *(s16 *) (param_1 + 0xfc);
    iVar2                      = func_0203eb18(param_1);
    if (iVar2 != 0) {
        *(s16 *) (param_1 + 0x150) = 0;
        func_020392d8(param_1);
        return;
    }
}
