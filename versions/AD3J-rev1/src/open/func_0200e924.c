/* compiler: 1.2/base */
/* func_0200e9a4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern s32 func_020280ec(u8 *p);
extern void func_0202520c(u8 *p, u32 a, u32 b);
extern s32 func_020351a0(u8 *p);
extern void func_0202f960(u8 *p);
void func_0200e924(u8 *param_1) {
    s32 uVar1;
    s64 v;
    s32 iVar2;
    uVar1 = func_020280ec(param_1);
    v     = (s64) uVar1 * 512 + 0x800;
    func_0202520c(param_1, 9, (u32) (v >> 12));
    *(s16 *) (param_1 + 0x150) = *(s16 *) (param_1 + 0xfc);
    iVar2                      = func_020351a0(param_1);
    if (iVar2 != 0) {
        *(s16 *) (param_1 + 0x150) = 0;
        func_0202f960(param_1);
        return;
    }
}
